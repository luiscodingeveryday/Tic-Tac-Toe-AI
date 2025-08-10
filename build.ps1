# build.ps1 - Compile Tic Tac Toe C++ project on Windows (PowerShell)

Write-Host "Compiling Tic Tac Toe..."

# Crear carpeta build si no existe
if (!(Test-Path -Path "build")) {
    New-Item -ItemType Directory -Path "build" | Out-Null
}

# Compilar
g++ src/*.cpp -I include -o build\tictactoe.exe -std=c++17

if ($LASTEXITCODE -eq 0) {
    Write-Host "Compilation successful!"
    Write-Host "Run with: .\build\tictactoe.exe"
} else {
    Write-Host "Compilation failed!"
}
