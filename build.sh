#!/bin/bash
# build.sh - Compile Tic Tac Toe C++ project on Linux

echo "Compiling Tic Tac Toe..."

# Limpiar carpeta build
rm -rf build
mkdir build

# Compilar
g++ src/*.cpp -I include -o build/tictactoe -std=c++17

if [ $? -eq 0 ]; then
  echo "Compilation successful!"
  echo "Run with: ./build/tictactoe"
else
  echo "Compilation failed!"
fi
