add_library(nativebridge_process
    process.cpp
)

target_include_directories(nativebridge_process
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}
)
