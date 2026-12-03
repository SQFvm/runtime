file(GLOB invalid_config_files "*.cpp")
foreach(test_full_path ${invalid_config_files})
    get_filename_component(test_name ${test_full_path} NAME_WE)
    add_test(
        NAME "config.invalid.${test_name}"
        COMMAND sqfvm --automated --verbose --parse-only --input-config ${test_full_path}
    )
    set_tests_properties("config.invalid.${test_name}" PROPERTIES WILL_FAIL TRUE)
endforeach()
