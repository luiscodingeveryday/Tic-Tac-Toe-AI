# Tic Tac Toe with Minimax AI / Tic Tac Toe con IA Minimax

[![Language](https://img.shields.io/badge/Language-C++-blue)](https://isocpp.org/)  
[![License](https://img.shields.io/badge/License-MIT-green)](LICENSE)

---

## About / Acerca del proyecto

A classic Tic Tac Toe game implemented in C++ featuring two AI difficulty modes:  
- **Hard**: AI uses the Minimax algorithm for unbeatable gameplay.  
- **Easy**: AI plays random moves for a casual experience.

Juego clásico de Tic Tac Toe implementado en C++ con dos modos de dificultad de IA:  
- **Difícil**: IA usa el algoritmo Minimax para un juego imbatible.  
- **Fácil**: IA realiza movimientos aleatorios para una experiencia casual.

The project is modular and well-organized, separating AI logic, game flow, UI, and board management into distinct files.

El proyecto está modularizado y bien organizado, separando la lógica de IA, flujo del juego, interfaz y gestión del tablero en archivos independientes.

---

## Requirements / Requisitos

- A C++ compiler with C++17 support (e.g. `g++`, `clang++`, or MSVC).  
- Terminal (Linux/macOS) or PowerShell (Windows) to run build scripts.

---

## Build and Run / Compilar y Ejecutar

### Linux / macOS

1. Open a terminal in the project root directory.  
2. Make the build script executable (only once):  
   ```bash
   chmod +x build.sh
Compile the project:

bash
Copiar
Editar
./build.sh
Run the game:

bash
Copiar
Editar
./build/tictactoe
If you encounter a “Permission denied” error, set execute permissions for the binary:

bash
Copiar
Editar
chmod +x build/tictactoe
Windows (PowerShell)
Open PowerShell in the project root directory.

Run the build script:

powershell
Copiar
Editar
.\build.ps1
Run the game executable:

powershell
Copiar
Editar
.\build\tictactoe.exe
How to Play / Cómo jugar
Enter your player name.

Choose difficulty: Hard (Minimax AI) or Easy (Random AI).

Decide if you want to play first or let the AI start.

Input your moves by typing numbers 1-9 corresponding to board positions

Have fun and try to beat the AI!

License / Licencia
This project is licensed under the MIT License — feel free to use, modify, and share it freely.

Este proyecto está bajo licencia MIT — siéntete libre de usarlo, modificarlo y compartirlo.

Contributing / Colaborar
Bug reports, feature requests, and pull requests are welcome!

¡Reportes de errores, solicitudes de funciones y pull requests son bienvenidos!