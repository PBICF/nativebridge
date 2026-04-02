add_executable(nativebridge WIN32
    main.cpp
)

target_link_libraries(nativebridge
    PRIVATE
        nativebridge_core
        nativebridge_clipboard
        nativebridge_dialog
        nativebridge_fs
        nativebridge_menu
        nativebridge_notification
        nativebridge_process
        nativebridge_shortcut
        nativebridge_stroage
        nativebridge_system
        nativebridge_tray
        webview::core_static
)

# Ensure UI is built before the app binary
add_dependencies(nativebridge ui_build)
