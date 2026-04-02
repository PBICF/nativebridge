// ---------------------------------------------------------------------------
// main.cpp — Application entry point
// ---------------------------------------------------------------------------

#include "app/app.h"

int main()
{
    // Construct the application (sets up IPC channel + webview bindings),
    // then enter the native event loop. Blocks until the window is closed.
    nativebridge::app::Application app;
    return app.run();
}
