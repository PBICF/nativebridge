add_library(nativebridge_shortcut
    shortcut.cpp
)

target_include_directories(nativebridge_shortcut
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}
)
