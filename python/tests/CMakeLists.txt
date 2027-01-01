add_test(NAME test_python_reachability_import
    COMMAND "${Python3_EXECUTABLE}" "${CMAKE_CURRENT_SOURCE_DIR}/test_reachability.py")
set_property(TEST test_python_reachability_import PROPERTY
    ENVIRONMENT "PYTHONPATH=$<TARGET_FILE_DIR:pyariadne>")
set_property(TEST test_python_reachability_import PROPERTY LABELS "python;reachability")
add_dependencies(tests pyariadne)

