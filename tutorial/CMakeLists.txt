cmake_minimum_required(VERSION 3.15)
project(AriadneReachabilityTutorial LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
list(APPEND CMAKE_MODULE_PATH "${CMAKE_CURRENT_SOURCE_DIR}")
find_package(AriadneReachability REQUIRED)
add_executable(tutorial_reachability tutorial_reachability.cpp)
target_link_libraries(tutorial_reachability PRIVATE AriadneReachability::ariadne-reachability)

# The Reachability umbrella is the only project header used by this tutorial.
# <iostream> is the sole additional C++ standard-library header.
file(STRINGS "${CMAKE_CURRENT_SOURCE_DIR}/tutorial_reachability.cpp"
    REACHABILITY_TUTORIAL_INCLUDES REGEX "^[ \t]*#[ \t]*include")
set(REACHABILITY_TUTORIAL_ALLOWED_INCLUDES
    "#include <iostream>"
    "#include \"ariadne-reachability.hpp\"")
if(NOT "${REACHABILITY_TUTORIAL_INCLUDES}" STREQUAL "${REACHABILITY_TUTORIAL_ALLOWED_INCLUDES}")
    message(FATAL_ERROR "Reachability tutorial must include only <iostream> and ariadne-reachability.hpp")
endif()
