add_library(nativebridge_menu
    menu.cpp
)

target_include_directories(nativebridge_menu
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}
)
