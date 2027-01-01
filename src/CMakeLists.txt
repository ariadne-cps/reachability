add_library(REACHABILITY_SRC OBJECT
    augmented_paving_orbit.cpp
    enclosure_augmented_paving.cpp
    hybrid_augmented_paving_adapter.cpp
    hybrid_augmented_paving_orbit.cpp
    hybrid_augmented_paving_value.cpp
    hybrid_grid.cpp
    hybrid_paving.cpp
    hybrid_reachability_analyser.cpp
    labelled_augmented_paving_value_drawing.cpp
    labelled_paving_value.cpp
    parallel_reachability.cpp
    paving_drawing.cpp
    reachability_analyser.cpp
    time_partition.cpp
)
target_include_directories(REACHABILITY_SRC PRIVATE "${PROJECT_SOURCE_DIR}/include/reachability")
