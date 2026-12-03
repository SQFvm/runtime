#pragma once
#include "../fileio.h"
#include "../diagnostics/diag_info.h"

#include <string>
#include <string_view>
#include <vector>
#include <functional>
#include <chrono>
#include <cstdint>


namespace sqf
{
    namespace runtime
    {
        class runtime;
        namespace parser
        {
            enum class preprocessor_dialect
            {
                sqf,
                config
            };
            struct preprocessor_options
            {
                preprocessor_dialect dialect = preprocessor_dialect::sqf;
                std::function<std::chrono::system_clock::time_point()> clock;
                std::function<uint64_t()> random;
            };
            class macro 
            {
            public:
                // Special method pointer that may be filled
                // to give this macro a special behavior rather
                // then a content.
                // Gets only applied if pointer is != nullptr
                // m -> the original macro
                // local_fileinfo -> the location, where the macro is called locally (lowest level)
                // original_fileinfo -> the most upper file in the macro chain
                // params -> the passed parameters
                using callback = std::string(
                    const macro& m,
                    const ::sqf::runtime::diagnostics::diag_info dinf,
                    const ::sqf::runtime::fileio::pathinfo location,
                    const std::vector<std::string>& params,
                    ::sqf::runtime::runtime& runtime
                    );
            private:
                std::string m_name;
                std::string m_content;
                std::vector<std::string> m_args;
                bool m_is_callable;
                std::string m_variadic_arg;
                std::function<callback> m_callback {};

                ::sqf::runtime::diagnostics::diag_info m_diag_info;
            public:
                macro() = default;
                macro(diagnostics::diag_info diag_info, std::string name, std::vector<std::string> args, bool is_callable, std::string content, std::function<callback> callback) :
                    m_name(name),
                    m_content(content),
                    m_args(args),
                    m_is_callable(is_callable),
                    m_callback(callback),
                    m_diag_info(diag_info) {}

                macro(diagnostics::diag_info diag_info, std::string name) : macro(diag_info, name, {}, false, {}, {}) {}
                macro(diagnostics::diag_info diag_info, std::string name, std::string content) : macro(diag_info, name, {}, false, content, {}) {}
                macro(diagnostics::diag_info diag_info, std::string name, std::vector<std::string> args) : macro(diag_info, name, args, true, {}, {}) {}
                macro(diagnostics::diag_info diag_info, std::string name, std::vector<std::string> args, std::string content) : macro(diag_info, name, args, true, content, {}) {}
                macro(diagnostics::diag_info diag_info, std::string name, std::vector<std::string> args, std::string content, std::string variadic_arg) :
                    macro(diag_info, std::move(name), std::move(args), true, std::move(content), {})
                {
                    m_variadic_arg = std::move(variadic_arg);
                }
                macro(std::string name) : macro({}, name, {}, false, {}, nullptr) {}
                macro(std::string name, std::string content) : macro({}, name, {}, false, content, {}) {}
                macro(std::string name, std::function<callback> callback) : macro({}, name, {}, false, {}, callback) {}
                macro(std::string name, std::vector<std::string> args, std::string content) : macro({}, name, args, true, content, {}) {}
                macro(std::string name, std::vector<std::string> args, std::function<callback> callback) : macro({}, name, args, true, {}, callback) {}

                std::string_view name() const { return m_name; }
                std::string_view content() const { return m_content; }
                const std::vector<std::string>& args() const { return m_args; }
                const ::sqf::runtime::diagnostics::diag_info diag_info() const { return m_diag_info; }
                bool has_callback() const { return static_cast<bool>(m_callback); }
                bool is_callable() const { return m_is_callable; }
                bool is_variadic() const { return !m_variadic_arg.empty() && !m_args.empty() && m_args.back() == m_variadic_arg; }
                
                std::string operator()(
                    const ::sqf::runtime::diagnostics::diag_info dinf,
                    const ::sqf::runtime::fileio::pathinfo location,
                    const std::vector<std::string>& params,
                    ::sqf::runtime::runtime& runtime) const { return m_callback(*this, dinf, location, params, runtime); }
            };
            struct preprocessor_context
            {
                std::string_view content;
                size_t file_offset;
                size_t line;
                size_t col;
                ::sqf::runtime::fileio::pathinfo path;
            };
            class pragma
            {
            public:
                // Special method pointer that may be filled
                // to give this pragma its behavior.
                // m -> the original pragma
                // local_fileinfo -> the location, where the macro is called locally (lowest level)
                // original_fileinfo -> the most upper file in the macro chain
                // data -> the data available after the name
                using callback = std::string(
                    const pragma& m,
                    ::sqf::runtime::runtime& runtime,
                    const ::sqf::runtime::diagnostics::diag_info dinf,
                    const ::sqf::runtime::fileio::pathinfo location,
                    const std::string& data
                    );
            private:
                std::string m_name;
                using context_callback = std::optional<std::string>(
                    const pragma&, ::sqf::runtime::runtime&, preprocessor_context&, const std::string&);
                std::function<context_callback> m_callback;

            public:
                pragma() = default;
                pragma(std::string name, std::function<callback> cb) :
                    m_name(name),
                    m_callback([handler = std::move(cb)](const pragma& self, ::sqf::runtime::runtime& runtime,
                        preprocessor_context& context, const std::string& data)
                    {
                        return handler(self, runtime, {context.line, context.col, context.file_offset, context.path, {}},
                            context.path, data);
                    })
                {
                }

                pragma(std::string name, std::function<context_callback> cb) :
                    m_name(std::move(name)),
                    m_callback(std::move(cb))
                {
                }

                std::string_view name() const { return m_name; }

                std::optional<std::string> operator()(
                    ::sqf::runtime::runtime& runtime,
                    preprocessor_context& context,
                    const std::string& data) const
                {
                    return m_callback(*this, runtime, context, data);
                }
            };
            class preprocessor
            {
            public:
                using context = preprocessor_context;

                virtual void push_back(::sqf::runtime::parser::macro m) = 0;
                virtual void push_back(::sqf::runtime::parser::pragma p) = 0;
                virtual ~preprocessor() {}
                virtual std::optional<std::string> preprocess(::sqf::runtime::runtime& runtime, ::std::string_view view, ::sqf::runtime::fileio::pathinfo pathinfo, preprocessor_options options = {}) = 0;
                std::optional<std::string> preprocess(::sqf::runtime::runtime& runtime, ::sqf::runtime::fileio::pathinfo pathinfo, preprocessor_options options = {});
            };
        }
    }
    namespace parser::preprocessor
    {
        class passthrough : public ::sqf::runtime::parser::preprocessor
        {
            public:
                virtual void push_back(::sqf::runtime::parser::macro m) override {};
                virtual void push_back(::sqf::runtime::parser::pragma p) override {};
                virtual ~passthrough() override { return; };
                virtual std::optional<std::string> preprocess(::sqf::runtime::runtime& runtime, ::std::string_view view, ::sqf::runtime::fileio::pathinfo pathinfo, ::sqf::runtime::parser::preprocessor_options options = {}) override;
        };
    }
}
