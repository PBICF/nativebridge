add_library(nativebridge_clipboard
    clipboard.cpp
)

target_include_directories(nativebridge_clipboard
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}
)
