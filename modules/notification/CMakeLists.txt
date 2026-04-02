add_library(nativebridge_notification
    notification.cpp
)

target_include_directories(nativebridge_notification
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}
)
