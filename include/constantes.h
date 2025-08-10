/**
 * @file constantes.h
 * @brief Definiciones de constantes globales para el juego Tic Tac Toe
 * 
 * Este archivo contiene todas las constantes utilizadas a lo largo del programa,
 * incluyendo símbolos de jugadores y códigos de color para la terminal.
 */

#ifndef CONSTANTES_H
#define CONSTANTES_H

#include <string>

// Símbolos de los jugadores y casilla vacía
const char JUGADOR = 'X';  // Símbolo del jugador humano
const char AI = 'O';       // Símbolo de la inteligencia artificial
const char EMPTY = ' ';    // Símbolo para casilla vacía

// Códigos de color para la terminal (ANSI escape codes)
const std::string ROJO = "\033[31m";   // Color rojo para resaltar movimientos de IA
const std::string RESET = "\033[0m";   // Reset de color a normal

#endif // CONSTANTES_H