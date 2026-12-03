#include "ops_osspecific.h"
#include "../runtime/runtime.h"
#include "../runtime/value.h"
#include "../runtime/d_string.h"
#include "../runtime/d_array.h"
#include "../runtime/d_scalar.h"

#include <chrono>
#include <ctime>

#ifdef _WIN32
// Required due to some headers using WinSock2.h
// & some headers requiring windows.h
// If this was not here, a link conflict would emerge due to
// windows.h including winsock1
#include <Windows.h>
#endif

namespace err = logmessage::runtime;
using namespace sqf::runtime;
using namespace sqf::types;
namespace
{
    value systemtime_(runtime& runtime, bool utc)
    {
        const auto now = std::chrono::system_clock::now();
        const auto milliseconds = std::chrono::duration_cast<std::chrono::milliseconds>(now.time_since_epoch());
        const auto seconds = std::chrono::duration_cast<std::chrono::seconds>(milliseconds);
        const auto ms = static_cast<int>((milliseconds - seconds).count());
        const std::time_t timestamp = std::chrono::system_clock::to_time_t(now);
        std::tm time_info{};
#ifdef _WIN32
        (utc ? gmtime_s(&time_info, &timestamp) : localtime_s(&time_info, &timestamp));
#else
        (utc ? gmtime_r(&timestamp, &time_info) : localtime_r(&timestamp, &time_info));
#endif
        return std::vector<value>{ time_info.tm_year + 1900, time_info.tm_mon + 1, time_info.tm_mday, time_info.tm_hour, time_info.tm_min, time_info.tm_sec, ms };
    }
    value systemtime_local(runtime& runtime) { return systemtime_(runtime, false); }
    value systemtime_utc(runtime& runtime) { return systemtime_(runtime, true); }
    sqf::runtime::value copytoclipboard_string(sqf::runtime::runtime& runtime, sqf::runtime::value::cref right)
    {
#if defined(_WIN32) & !defined(DISABLE_CLIPBOARD)
        auto data = right.data<d_string, std::string>();
        if (!OpenClipboard(NULL))
        {
            //vm->wrn() << "Failed to access clipboard." << std::endl;
            runtime.__logmsg(err::FailedToCopyToClipboard(runtime.context_active().current_frame().diag_info_from_position()));
            return {};
        }
        EmptyClipboard();
        HGLOBAL hClipboardData = GlobalAlloc(GMEM_DDESHARE, data.length() + 1);
        if (hClipboardData == NULL)
        {
            //vm->wrn() << "Failed to allocate clipboard." << std::endl;
            runtime.__logmsg(err::FailedToCopyToClipboard(runtime.context_active().current_frame().diag_info_from_position()));
            return {};
        }
        char* pchData = (char*)GlobalLock(hClipboardData);
        strcpy(pchData, data.c_str());
        GlobalUnlock(hClipboardData);
        SetClipboardData(CF_TEXT, hClipboardData);
        CloseClipboard();

#else
        runtime.__logmsg(err::ClipboardDisabled(runtime.context_active().current_frame().diag_info_from_position()));
#endif
        return {};

    }
}
void sqf::operators::ops_osspecific(sqf::runtime::runtime& runtime)
{
    using namespace sqf::runtime::sqfop;
    runtime.register_sqfop(nular("systemTime", "Returns local system time as [year, month, day, hour, minute, second, millisecond].", systemtime_local));
    runtime.register_sqfop(nular("systemTimeUTC", "Returns UTC system time as [year, month, day, hour, minute, second, millisecond].", systemtime_utc));
    runtime.register_sqfop(unary("copyToClipboard", t_string(), "Copy text string to the clipboard.", copytoclipboard_string)); /* STRING */
}
