add_library(nativebridge_notification
    system.cpp
)

target_include_directories(nativebridge_notification
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}
)
