add_library(nativebridge_fs
    fs.cpp
)

target_include_directories(nativebridge_fs
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}
)
