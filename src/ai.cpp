/**
 * @file ai.cpp
 * @brief Implementación de la inteligencia artificial para Tic Tac Toe
 * 
 * Contiene el algoritmo Minimax para IA inteligente y generación 
 * de movimientos aleatorios para IA fácil.
 */

#include "../include/ai.h"
#include "../include/tablero.h"
#include "../include/constantes.h"
#include <algorithm>
#include <limits>
#include <cstdlib>
#include <vector>

int minimax(std::vector<char>& tablero, int profundidad, bool Maximizando) {
    char ganador = checkGanador(tablero);
    
    // Casos base: evaluación de estados terminales
    if (ganador == AI)    return 10 - profundidad;  // IA gana (preferir victorias rápidas)
    if (ganador == JUGADOR) return profundidad - 10;  // Jugador gana (evitar derrotas rápidas)
    if (ganador == 'D')   return 0;                   // Empate
    
    if (Maximizando) {
        // Turno de la IA: buscar el movimiento que maximice el puntaje
        int mejorMov = std::numeric_limits<int>::min();
        
        // Probar cada movimiento posible
        for (int i = 0; i < 9; ++i) {
            if (tablero[i] == EMPTY) {
                // Hacer el movimiento temporalmente
                tablero[i] = AI;
                // Evaluar recursivamente el resultado
                int val = minimax(tablero, profundidad + 1, false);
                // Deshacer el movimiento
                tablero[i] = EMPTY;
                // Actualizar el mejor valor encontrado
                mejorMov = std::max(mejorMov, val);
            }
        }
        return mejorMov;
    } else {
        // Turno del jugador: buscar el movimiento que minimice el puntaje de la IA
        int mejorMov = std::numeric_limits<int>::max();
        
        // Probar cada movimiento posible del jugador
        for (int i = 0; i < 9; ++i) {
            if (tablero[i] == EMPTY) {
                // Hacer el movimiento temporalmente
                tablero[i] = JUGADOR;
                // Evaluar recursivamente el resultado
                int val = minimax(tablero, profundidad + 1, true);
                // Deshacer el movimiento
                tablero[i] = EMPTY;
                // Actualizar el mejor valor (mínimo desde perspectiva del jugador)
                mejorMov = std::min(mejorMov, val);
            }
        }
        return mejorMov;
    }
}

int encontrarMejorMov(std::vector<char>& tablero) {
    int mejorValor = std::numeric_limits<int>::min();
    int mejorMov = -1;
    
    // Evaluar cada movimiento posible
    for (int i = 0; i < 9; ++i) {
        if (tablero[i] == EMPTY) {
            // Simular el movimiento de la IA
            tablero[i] = AI;
            // Calcular el valor de este movimiento usando Minimax
            int valorMov = minimax(tablero, 0, false);
            // Deshacer el movimiento
            tablero[i] = EMPTY;
            
            // Si este movimiento es mejor que el anterior, guardarlo
            if (valorMov > mejorValor) {
                mejorValor = valorMov;
                mejorMov = i;
            }
        }
    }
    return mejorMov;
}

int movAleatorio(const std::vector<char>& tablero) {
    std::vector<int> celdasLibres;
    
    // Recopilar todas las casillas vacías
    for (int i = 0; i < 9; ++i) {
        if (tablero[i] == EMPTY) {
            celdasLibres.push_back(i);
        }
    }
    
    // Si no hay casillas libres, retornar -1
    if (celdasLibres.empty()) return -1;
    
    // Seleccionar aleatoriamente una casilla de las disponibles
    int indiceAleatorio = rand() % celdasLibres.size();
    return celdasLibres[indiceAleatorio];
}