/**
 * @file tablero.h
 * @brief Funciones para la gestión del tablero de Tic Tac Toe
 * 
 * Este archivo contiene las declaraciones de funciones relacionadas con:
 * - Visualización del tablero
 * - Verificación de estado del juego (ganador, empate)
 * - Validación de movimientos disponibles
 */

#ifndef TABLERO_H
#define TABLERO_H

#include <vector>

/**
 * @brief Dibuja el tablero de juego en la consola
 * @param b Vector que representa el estado actual del tablero (9 posiciones)
 * 
 * Muestra el tablero con formato visual, numerando las casillas vacías
 * y resaltando en rojo los movimientos de la IA.
 */
void dibujarTablero(const std::vector<char>& b);

/**
 * @brief Verifica si hay un ganador en el tablero actual
 * @param b Vector que representa el estado del tablero
 * @return char Carácter que indica el resultado:
 *         - JUGADOR ('X'): Ha ganado el jugador humano
 *         - AI ('O'): Ha ganado la IA
 *         - 'D': Empate (tablero lleno sin ganador)
 *         - ' ': Juego continúa
 */
char checkGanador(const std::vector<char>& b);

/**
 * @brief Verifica si quedan movimientos disponibles en el tablero
 * @param b Vector que representa el estado del tablero
 * @return true si hay al menos una casilla vacía, false en caso contrario
 */
bool movRestantes(const std::vector<char>& b);

#endif // TABLERO_H