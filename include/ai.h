/**
 * @file ai.h
 * @brief Funciones de inteligencia artificial para Tic Tac Toe
 * 
 * Este archivo contiene las declaraciones de funciones relacionadas con:
 * - Algoritmo Minimax para IA inteligente
 * - Generación de movimientos aleatorios para IA fácil
 * - Selección del mejor movimiento posible
 */

#ifndef AI_H
#define AI_H

#include <vector>

/**
 * @brief Implementación del algoritmo Minimax con poda
 * @param tablero Vector que representa el estado del tablero (se modifica temporalmente)
 * @param profundidad Profundidad actual en el árbol de búsqueda
 * @param Maximizando true si es turno de la IA (maximizar), false si es turno del jugador (minimizar)
 * @return int Valor de evaluación del estado del tablero:
 *         - Positivo: favorable para la IA
 *         - Negativo: favorable para el jugador
 *         - 0: empate
 * 
 * El algoritmo explora recursivamente todos los movimientos posibles
 * y retorna el valor óptimo considerando el juego perfecto de ambos jugadores.
 */
int minimax(std::vector<char>& tablero, int profundidad, bool Maximizando);

/**
 * @brief Encuentra el mejor movimiento usando el algoritmo Minimax
 * @param tablero Vector que representa el estado actual del tablero
 * @return int Índice de la mejor posición para jugar (0-8), -1 si no hay movimientos
 * 
 * Evalúa todos los movimientos posibles y selecciona el que maximiza
 * las posibilidades de victoria de la IA.
 */
int encontrarMejorMov(std::vector<char>& tablero);

/**
 * @brief Genera un movimiento aleatorio para la IA en modo fácil
 * @param tablero Vector que representa el estado actual del tablero
 * @return int Índice aleatorio de una casilla vacía (0-8), -1 si no hay movimientos
 * 
 * Selecciona aleatoriamente entre todas las casillas disponibles,
 * proporcionando un nivel de dificultad bajo.
 */
int movAleatorio(const std::vector<char>& tablero);

#endif // AI_H