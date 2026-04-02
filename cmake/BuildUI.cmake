# cmake/BuildUI.cmake
# Builds the React/TS/Tailwind UI and exposes the single-file HTML as a target.

find_program(NPM_EXECUTABLE npm REQUIRED)

set(UI_SOURCE_DIR "${CMAKE_SOURCE_DIR}/ui")
set(UI_DIST_HTML  "${UI_SOURCE_DIR}/dist/index.html")

add_custom_command(
    OUTPUT  "${UI_DIST_HTML}"
    COMMAND "${NPM_EXECUTABLE}" ci --prefer-offline
    COMMAND "${NPM_EXECUTABLE}" run build
    WORKING_DIRECTORY "${UI_SOURCE_DIR}"
    DEPENDS
        "${UI_SOURCE_DIR}/package.json"
        "${UI_SOURCE_DIR}/package-lock.json"
        "${UI_SOURCE_DIR}/vite.config.ts"
        "${UI_SOURCE_DIR}/src/main.tsx"
        "${UI_SOURCE_DIR}/src/App.tsx"
        "${UI_SOURCE_DIR}/src/index.css"
        "${UI_SOURCE_DIR}/index.html"
    COMMENT "Building UI (React + TypeScript + Tailwind → single HTML)"
    VERBATIM
)

add_custom_target(ui_build ALL DEPENDS "${UI_DIST_HTML}")

# Variable other targets can use: ${UI_DIST_HTML}
set(UI_DIST_HTML "${UI_DIST_HTML}" CACHE INTERNAL "Path to built UI index.html")
