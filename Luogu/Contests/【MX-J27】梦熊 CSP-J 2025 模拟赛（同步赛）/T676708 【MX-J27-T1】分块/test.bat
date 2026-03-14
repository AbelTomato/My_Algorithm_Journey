@echo off
g++ -std=c++17 -O2 -Wall main.cpp -o main.exe
if %errorlevel% neq 0 (
    echo 编译失败。
    pause
    exit /b
)

echo 正在运行...
main.exe < input.txt > output.txt

echo 正在比对...
fc /W output.txt answer.txt > nul
if %errorlevel% equ 0 (
    echo ✅ 输出完全一致
) else (
    echo ❌ 输出不一致
)

echo.
echo 测试完成。
pause
