# NativeBridge

<p align="center">
  <img src="assets/brand/nativebridge-logo.svg" alt="NativeBridge logo" width="560" />
</p>

<p align="center">
  A lightweight native desktop shell for web-powered applications, built with CMake, C++, and Vite.
</p>

<p align="center">
  <img src="assets/brand/nativebridge-mark.svg" alt="NativeBridge mark" width="120" />
</p>

## Overview

NativeBridge is a desktop application foundation for teams that want a native runtime with a modern web interface. The project combines a C++ host application, a modular native core, and a Vite-based frontend pipeline so product teams can iterate on UI quickly without giving up native integration points.

The current codebase is intentionally small and straightforward. It is designed to be a clean starting point for desktop tooling, internal platforms, hybrid apps, and native-augmented workflows.

## Brand Assets

Project brand assets are stored in [`assets/brand/`](assets/brand/):

- [`nativebridge-logo.svg`](assets/brand/nativebridge-logo.svg)
- [`nativebridge-mark.svg`](assets/brand/nativebridge-mark.svg)

## Project Goal

The primary goal of NativeBridge is to provide a maintainable baseline for:

- Hosting a desktop window with a native lifecycle.
- Exposing a controlled bridge between native code and frontend code.
- Building UI assets through a modern frontend toolchain.
- Keeping the repository structure modular enough for future platform and feature growth.

## Core Principles

- Keep the native shell minimal and predictable.
- Treat the frontend as a first-class product surface.
- Favor modular native components over monolithic application code.
- Make local setup and builds easy for contributors.

## Repository Structure

```text
nativebridge/
|- app/                # Desktop executable entry point
|- cmake/              # Shared CMake modules
|- core/               # Application shell and IPC primitives
|- modules/            # Extendable native feature modules
|- third_party/        # Vendored or fetched third-party code
|- ui/                 # Vite + React frontend workspace
|- assets/brand/       # Project logo and brand assets
|- README.md
|- CONTRIBUTING.md
|- .gitignore
|- .gitattributes
```

## Technology Stack

- C++17
- CMake 3.20+
- [webview](https://github.com/webview/webview) for desktop webview integration
- Vite for frontend bundling
- React for the UI layer
- TypeScript for frontend type safety
- Tailwind CSS for UI styling

## Prerequisites

Install the following before building the project:

- CMake 3.20 or newer
- A C++ compiler compatible with C++17
- Node.js 20+ with `npm`
- Git

Windows developers will typically use one of these environments:

- Visual Studio 2022 with Desktop development for C++
- Build Tools for Visual Studio with MSVC and CMake support

## Project Setup

Clone the repository and install the frontend dependencies:

```powershell
git clone <your-repository-url>
cd nativebridge
cd ui
npm ci
cd ..
```

If you are using the project exactly as configured, the CMake build will also trigger the UI build automatically.

## Build Setup

### Configure the project

```powershell
cmake -S . -B build
```

### Build the application

```powershell
cmake --build build --config Release
```

The generated executable is typically placed under:

```text
build/bin/
```

## Frontend Development

For UI-only iteration during development:

```powershell
cd ui
npm install
npm run dev
```

For a production frontend build:

```powershell
cd ui
npm run build
```

## Running the Application

After building the native target, run the generated executable from the build output directory.

If you are using a multi-config generator such as Visual Studio, the binary may be placed in a configuration-specific output folder.

## Contribution Guide

We welcome improvements to architecture, platform support, module design, build automation, testing, and UI experience.

Please follow this workflow:

1. Create a focused branch for your change.
2. Keep changes scoped to a single concern when possible.
3. Verify native and frontend builds before opening a pull request.
4. Add or update documentation when behavior changes.
5. Keep commit history readable and intentional.

For the full contribution policy, review [CONTRIBUTING.md](CONTRIBUTING.md).

## Suggested Build Verification

Before submitting changes, validate the repository with:

```powershell
cmake -S . -B build
cmake --build build --config Release
cd ui
npm run build
```

## Roadmap

Potential next steps for the project include:

- Expanding the native-to-web bridge contract.
- Adding structured message schemas for frontend communication.
- Introducing automated tests for core modules.
- Supporting packaging and release automation.
- Adding richer desktop capabilities through modular native services.

## Acknowledgments

NativeBridge uses [webview](https://github.com/webview/webview) as the desktop webview foundation. Many thanks to the maintainers and contributors of that project for making lightweight desktop embedding practical and approachable.

## License

Add a project license before public distribution so contributors and consumers have clear usage terms.
