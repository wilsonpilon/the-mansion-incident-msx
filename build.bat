@echo off
:: ============================================================================
:: The Mansion Incident - MSX 2+ Edition
:: Build script (SDCC + MSXgl)
:: ============================================================================
setlocal

if not defined MSXGL_PATH set MSXGL_PATH=MSXgl

"%MSXGL_PATH%\tools\build\Node\node.exe" "%MSXGL_PATH%\engine\script\js\build.js" %*
exit /b %ERRORLEVEL%
