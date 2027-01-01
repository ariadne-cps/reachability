find_library(ARIADNE_REACHABILITY_LIBRARY NAMES ariadne-reachability)
find_path(ARIADNE_REACHABILITY_INCLUDE_DIR ariadne-reachability.hpp PATH_SUFFIXES ariadne-reachability)
find_package(Threads REQUIRED)
include(FindPackageHandleStandardArgs)
find_package_handle_standard_args(AriadneReachability DEFAULT_MSG
    ARIADNE_REACHABILITY_LIBRARY ARIADNE_REACHABILITY_INCLUDE_DIR)
if(AriadneReachability_FOUND)
    get_filename_component(ARIADNE_REACHABILITY_INCLUDE_PARENT_DIR "${ARIADNE_REACHABILITY_INCLUDE_DIR}" DIRECTORY)
    if(NOT TARGET AriadneReachability::ariadne-reachability)
        add_library(AriadneReachability::ariadne-reachability UNKNOWN IMPORTED)
        set_target_properties(AriadneReachability::ariadne-reachability PROPERTIES
            IMPORTED_LOCATION "${ARIADNE_REACHABILITY_LIBRARY}"
            INTERFACE_INCLUDE_DIRECTORIES "${ARIADNE_REACHABILITY_INCLUDE_PARENT_DIR};${ARIADNE_REACHABILITY_INCLUDE_DIR}"
            INTERFACE_LINK_LIBRARIES "Threads::Threads")
    endif()
endif()
