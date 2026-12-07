@echo off
chcp 65001 >nul
set PATH=C:\mingw\mingw64\bin;%PATH%
set TEMP=C:\temp
set TMP=C:\temp
if "%~1"=="" (echo Usage: .\run day01 ^& exit /b 1)
echo ^> gcc %~1.c -o %~1
gcc %~1.c -o %~1 || exit /b 1
echo ----------------
%~1.exe
