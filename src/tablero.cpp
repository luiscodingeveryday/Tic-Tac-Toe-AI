/**
 * @file tablero.cpp
 * @brief Implementación de funciones para gestión del tablero
 * 
 * Contiene la lógica para dibujar el tablero, verificar ganadores
 * y validar movimientos disponibles.
 */

#include "../include/tablero.h"
#include "../include/constantes.h"
#include <iostream>

void dibujarTablero(const std::vector<char>& b) {
    std::cout << "\n";
    
    // Recorre las 9 posiciones del tablero
    for (int i = 0; i < 9; ++i) {
        // Si la casilla está vacía, muestra el número de posición (1-9)
        // Si está ocupada, muestra el símbolo del jugador
        char c = (b[i] == EMPTY) ? char('1' + i) : b[i];
        
        // Colorear en rojo los movimientos de la IA para mayor visibilidad
        if (b[i] == AI) {
            std::cout << " " << ROJO << c << RESET << " ";
        } else {
            std::cout << " " << c << " ";
        }
        
        // Añadir separadores verticales entre columnas
        if (i % 3 != 2) std::cout << "|";
        
        // Añadir separadores horizontales entre filas
        if (i % 3 == 2 && i != 8) std::cout << "\n---+---+---\n";
    }
    std::cout << "\n\n";
}

char checkGanador(const std::vector<char>& b) {
    // Definir todas las combinaciones ganadoras posibles
    // Filas, columnas y diagonales
    const int victorias[8][3] = {
        {0,1,2}, {3,4,5}, {6,7,8},  // Filas
        {0,3,6}, {1,4,7}, {2,5,8},  // Columnas
        {0,4,8}, {2,4,6}            // Diagonales
    };
    
    // Verificar cada combinación ganadora
    for (auto &w : victorias) {
        int a = w[0], p = w[1], q = w[2];
        // Si las tres posiciones tienen el mismo símbolo (no vacío), hay ganador
        if (b[a] != EMPTY && b[a] == b[p] && b[a] == b[q])
            return b[a];
    }
    
    // Verificar si quedan casillas vacías para determinar empate
    bool celdasVacias = false;
    for (char c : b) {
        if (c == EMPTY) { 
            celdasVacias = true; 
            break; 
        }
    }
    
    // Si no hay casillas vacías y no hay ganador, es empate
    if (!celdasVacias) return 'D';
    
    // El juego continúa
    return ' ';
}

bool movRestantes(const std::vector<char>& b) {
    // Recorre el tablero buscando al menos una casilla vacía
    for (char c : b) {
        if (c == EMPTY) return true;
    }
    return false;
}