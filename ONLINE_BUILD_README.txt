BUILD ONLINE (no CMake or compiler on your PC)

1. Sign in/create a GitHub account at https://github.com/
2. Create a new repository (can be private), name it BuildBuddy-Geode.
3. Open the repo page, click Add file > Upload files.
4. Extract this ZIP on your PC and upload ALL files and folders inside it (including the hidden .github folder/workflow). If .github is hidden in Explorer, enable View > Show > Hidden items.
5. Commit the upload.
6. Open the repository's Actions tab. If asked, enable workflows.
7. Click "Build BuildBuddy Geode Mod" in the left list, then "Run workflow".
8. Wait for the run to finish with a green check.
9. Open the successful run, scroll to Artifacts, and download "BuildBuddy-Geode".
10. Extract the downloaded artifact ZIP; it should contain the compiled .geode file. Put that file in Geometry Dash's Geode mods folder.

If the build fails, open the run and copy the error log here. GitHub Actions uses Geode's official build action to compile the project in its hosted runner.
