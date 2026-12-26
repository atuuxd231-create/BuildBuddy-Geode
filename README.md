# BuildBuddy AI — Geode mod source

This is a starter project for a Geometry Dash editor assistant mod.

## Included
- Adds an `AI` button to the level editor.
- Opens a BuildBuddy popup with decoration, gameplay, and palette advice.
- Current MVP uses built-in suggestions; it is not connected to a live AI service yet.

## Build into a real `.geode` file
A `.geode` mod must be compiled for your Geometry Dash / Geode platform. This source archive is not itself an installable `.geode` binary.

1. Install Geode and the Geode CLI following https://geode-sdk.org/
2. Install the C++ toolchain and CMake required by the Geode docs.
3. Open this folder in a terminal and run `geode build`.
4. Find the compiled package in the generated `build` folder and install it through Geode.

The Geode API/version may need adjustment to match your installed game and SDK. This is an MVP source scaffold, not a verified compiled build.
