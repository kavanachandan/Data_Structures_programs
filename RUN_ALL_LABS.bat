@echo off
setlocal

set "ROOT=%~dp0"
set "HAS_FAILURE=0"

where gcc >nul 2>&1
if errorlevel 1 (
    echo GCC was not found on PATH. Install MinGW GCC or add it to PATH, then run this file again.
    pause
    exit /b 1
)

where powershell >nul 2>&1
if errorlevel 1 (
    echo Windows PowerShell was not found on PATH. It is needed to bound PROGRAM03A, which has no working exit.
    pause
    exit /b 1
)

set "BUILD_DIR=%TEMP%\DSA_LABS_%RANDOM%_%RANDOM%"
mkdir "%BUILD_DIR%" >nul 2>&1
if errorlevel 1 (
    echo Could not create the temporary build folder: "%BUILD_DIR%"
    pause
    exit /b 1
)

call :run "Lab_01" "PROGRAM01.c" "test_inputs\PROGRAM01_input.txt"
call :run "Lab_02" "PROGRAM02.c" "test_inputs\PROGRAM02_input.txt"
call :run "Lab_03" "PROGRAM03A.c" "test_inputs\PROGRAM03A_input.txt"
call :run "Lab_03" "PROGRAM3B.c" "test_inputs\PROGRAM3B_input.txt"
call :run "Lab_04" "PROGRAM04.c" "test_inputs\PROGRAM04_input.txt"
call :run "Lab_05" "PROGRAM05.C" "test_inputs\PROGRAM05_input.txt"
call :run "Lab_06" "PROGRAM06A.c" "test_inputs\PROGRAM06A_input.txt"
call :run "Lab_06" "PROGRAM06B.c" "test_inputs\PROGRAM06B_input.txt"
call :run "Lab_07" "PROGRAM07A.c" "test_inputs\PROGRAM07A_input.txt"
call :run "Lab_08" "PROGRAM08.c" "test_inputs\PROGRAM08_input.txt"
call :run "Lab_09" "PROGRAM09A.c" "test_inputs\PROGRAM09A_input.txt"
call :run "Lab_09" "PROGRAM09B.c" "test_inputs\PROGRAM09B_input.txt"
call :run "Lab_10" "PROGRAM10.c" "test_inputs\PROGRAM10_input.txt"

echo.
if "%HAS_FAILURE%"=="0" (
    echo All program runs completed. Review any warnings or notes shown above.
) else (
    echo One or more programs could not be compiled or returned an error. Review the output above.
)
echo Temporary executables and logs will now be removed.
if exist "%BUILD_DIR%\" rmdir /s /q "%BUILD_DIR%"
if "%HAS_FAILURE%"=="1" exit /b 1
exit /b 0

:run
set "LAB=%~1"
set "SOURCE=%ROOT%%~1\%~2"
set "INPUT=%ROOT%%~1\%~3"
set "PROGRAM=%~n2"
set "EXE=%BUILD_DIR%\%PROGRAM%.exe"

cls
echo ============================================================
echo %LAB% - %~2
echo ============================================================
if not exist "%SOURCE%" goto run_missing
if not exist "%INPUT%" goto run_missing

echo Compiling with GCC...
gcc "%SOURCE%" -o "%EXE%"
if errorlevel 1 goto run_compile_error

echo.
echo --- Test input (these values will be redirected) ---
type "%INPUT%"
echo.
echo --- Actual program output ---

if /I "%PROGRAM%"=="PROGRAM03A" goto run_bounded
"%EXE%" < "%INPUT%"
set "RUN_EXIT=%ERRORLEVEL%"
if not "%RUN_EXIT%"=="0" (
    set "HAS_FAILURE=1"
    echo Program exited with code %RUN_EXIT%.
)
goto run_pause

:run_bounded
powershell -NoProfile -Command "$p = Start-Process -FilePath '%EXE%' -RedirectStandardInput '%INPUT%' -RedirectStandardOutput '%BUILD_DIR%\%PROGRAM%.stdout.txt' -NoNewWindow -PassThru; $timedOut = -not $p.WaitForExit(700); if ($timedOut) { if (-not $p.HasExited) { Stop-Process -Id $p.Id -Force }; $p.WaitForExit(); Write-Host '[Stopped after 700 ms: this program has no working exit option.]' } else { Write-Host ('[Program exit code: ' + $p.ExitCode + ']') }; if (Test-Path -LiteralPath '%BUILD_DIR%\%PROGRAM%.stdout.txt') { Get-Content -LiteralPath '%BUILD_DIR%\%PROGRAM%.stdout.txt' -TotalCount 35 } else { Write-Host '[No output was flushed before termination.]' }; if ((-not $timedOut) -and ($p.ExitCode -ne 0)) { exit 2 }"
if errorlevel 1 (
    set "HAS_FAILURE=1"
    echo The bounded run for %PROGRAM% failed.
)
goto run_pause

:run_missing
set "HAS_FAILURE=1"
echo Missing source or test input for %PROGRAM%.
goto run_pause

:run_compile_error
set "HAS_FAILURE=1"
echo Compilation failed for %PROGRAM%; it was not executed.
goto run_pause

:run_pause
echo.
echo Capture this output using Win + Shift + S, then press any key to continue.
pause >nul
exit /b 0
