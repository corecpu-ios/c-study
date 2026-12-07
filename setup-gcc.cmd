@echo off
echo [1/2] Removing old gcc...
winget uninstall -e --id BrechtSanders.WinLibs.POSIX.UCRT
echo [2/2] Installing gcc to C:\mingw ...
winget install -e --id BrechtSanders.WinLibs.POSIX.UCRT --location C:\mingw --accept-source-agreements --accept-package-agreements
if not exist C:\temp mkdir C:\temp
echo.
echo DONE. Close this terminal (trash icon) and open a new one with Ctrl+`
