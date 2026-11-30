@echo off
rem Builds build\FrameMeter.dll (Release). Own build folder: it never touches the client's build\.
setlocal
cd /d "%~dp0"
where cl >nul 2>nul
if not errorlevel 1 goto :build
set "VSWHERE=%ProgramFiles(x86)%\Microsoft Visual Studio\Installer\vswhere.exe"
for /f "usebackq delims=" %%i in (`"%VSWHERE%" -products * -property installationPath`) do if not defined VCVARS if exist "%%i\VC\Auxiliary\Build\vcvars64.bat" set "VCVARS=%%i\VC\Auxiliary\Build\vcvars64.bat"
if not defined VCVARS (echo ERROR: no Visual Studio C++ tools found.& exit /b 1)
call "%VCVARS%" >nul
:build
if not exist build\build.ninja cmake -S . -B build -G Ninja -DCMAKE_BUILD_TYPE=Release
if errorlevel 1 exit /b 1
cmake --build build
if errorlevel 1 (echo ERROR: build failed. A LNK1104/LNK1168 means the game still holds the DLL: eject it with Ctrl+Shift+F10.& exit /b 1)
echo BUILD OK: %~dp0build\FrameMeter.dll
