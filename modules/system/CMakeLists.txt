add_library(nativebridge_system
    system.cpp
)

target_include_directories(nativebridge_system
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}
)
