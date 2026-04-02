add_library(nativebridge_tray
    tray.cpp
)

target_include_directories(nativebridge_tray
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}
)
