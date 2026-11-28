@echo off
cd /d "%~dp0"

g++ -std=c++17 -O2 -pipe -static -s -Wl,--stack=268435456 main.cpp -o main.exe

if errorlevel 1 (
    echo Compilation failed!
    exit /b 1
)

main.exe < input.txt > output.txt

echo Successfully compiled and executed!
echo Check output.txt