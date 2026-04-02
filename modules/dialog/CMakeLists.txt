add_library(nativebridge_dialog
    dialog.cpp
)

target_include_directories(nativebridge_dialog
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}
)
