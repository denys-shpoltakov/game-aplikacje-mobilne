@echo off

echo Compiling game...
g++ .\src\CBaseEnemy.cpp .\src\CBaseEntity.cpp .\src\CBasePlayer.cpp .\src\game.cpp .\src\UserInterface.cpp -o game.exe

if %errorlevel% neq 0 (
    echo Compilation FAILED! Fix your errors.
    pause
    exit /b %errorlevel%
)

color 2
echo Compilation succesfull! Starting game.exe...
echo ============================================

timeout 5
start game.exe