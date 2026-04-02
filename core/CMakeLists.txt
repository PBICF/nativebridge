add_library(nativebridge_core
    ipc/ipc.cpp
    app/app.cpp
)

target_compile_definitions(nativebridge_core
    PRIVATE
        NATIVEBRIDGE_SOURCE_DIR="${CMAKE_SOURCE_DIR}"
)

target_include_directories(nativebridge_core
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}
)

target_link_libraries(nativebridge_core
    PUBLIC
        webview::core_static
)
