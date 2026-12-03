add_test(
    NAME config.compat.shared
    COMMAND sqfvm --automated --verbose --parse-only --input-config ${CMAKE_CURRENT_SOURCE_DIR}/shared.cpp
)
