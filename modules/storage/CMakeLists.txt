add_library(nativebridge_storage
    storage.cpp
)

target_include_directories(nativebridge_storage
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}
)
