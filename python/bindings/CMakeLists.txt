include_directories(${Python3_INCLUDE_DIRS})
get_target_property(PYTHON_COMMON_SOURCE_DIR pyariadne-python-common SOURCE_DIR)
add_library(pyariadne-reachability-submodule-obj OBJECT reachability_submodule.cpp)
target_include_directories(pyariadne-reachability-submodule-obj PRIVATE
    "${PYTHON_COMMON_SOURCE_DIR}/include"
    $<TARGET_PROPERTY:pyariadne-evolution,INTERFACE_INCLUDE_DIRECTORIES>)
target_link_libraries(pyariadne-reachability-submodule-obj PRIVATE
    reachability pyariadne-evolution pyariadne-paving pyariadne-python-common pybind11::module)
set_target_properties(pyariadne-reachability-submodule-obj PROPERTIES POSITION_INDEPENDENT_CODE ON)
add_library(pyariadne-reachability INTERFACE)
target_sources(pyariadne-reachability INTERFACE $<TARGET_OBJECTS:pyariadne-reachability-submodule-obj>)
target_link_libraries(pyariadne-reachability INTERFACE pyariadne-evolution pyariadne-paving)
ariadne_add_python_module(NAME reachability MODULE_IMPORT_NAME pyariadne_reachability MODULE_SOURCE reachability_module.cpp)
