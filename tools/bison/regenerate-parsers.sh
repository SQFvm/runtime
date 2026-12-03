#!/bin/sh
set -eu

if [ ! -f /workspace/CMakeLists.txt ]; then
    echo "The repository must be mounted at /workspace." >&2
    exit 1
fi

echo "Generating parsers with $(bison --version | sed -n '1p')"

for parser_dir in \
    src/parser/assembly \
    src/parser/config \
    src/parser/sqf \
    src/sqc
do
    echo "  ${parser_dir}/parser.y"
    (
        cd "/workspace/${parser_dir}"
        bison \
            --warnings=all,error \
            --defines=parser.tab.hh \
            --output=parser.tab.cc \
            --verbose \
            parser.y
    )
done
