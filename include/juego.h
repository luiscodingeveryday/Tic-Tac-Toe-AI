/**
 * @file juego.h
 * @brief Control del flujo principal del juego Tic Tac Toe
 * 
 * Este archivo contiene las declaraciones de funciones que coordinan
 * el flujo general del juego, incluyendo:
 * - Gestión de turnos
 * - Configuración inicial
 * - Bucle principal de partidas
 */

#ifndef JUEGO_H
#define JUEGO_H

#include <vector>
#include <string>

/**
 * @brief Maneja el turno del jugador humano
 * @param tablero Vector que representa el estado del tablero
 * @param nombre Nombre del jugador para personalizar mensajes
 * @return bool true si el juego debe continuar, false si terminó
 * 
 * Solicita al jugador que ingrese su movimiento, valida la entrada,
 * actualiza el tablero y verifica condiciones de victoria o empate.
 */
bool manejarTurnoJugador(std::vector<char>& tablero, const std::string& nombre);

/**
 * @brief Maneja el turno de la inteligencia artificial
 * @param tablero Vector que representa el estado del tablero
 * @param dificultad Nivel de dificultad ('d' para difícil, 'f' para fácil)
 * @param nombre Nombre del jugador para mensajes personalizados
 * @return bool true si el juego debe continuar, false si terminó
 * 
 * Ejecuta el movimiento de la IA según la dificultad seleccionada,
 * actualiza el tablero y verifica condiciones de victoria o empate.
 */
bool manejarTurnoIA(std::vector<char>& tablero, char dificultad, const std::string& nombre);

/**
 * @brief Ejecuta una partida completa de Tic Tac Toe
 * @param nombre Nombre del jugador
 * @param dificultad Nivel de dificultad de la IA
 * @param empezarPrimero Si el jugador humano empieza primero
 * 
 * Coordina el flujo de una partida individual, alternando turnos
 * entre el jugador humano y la IA hasta que termine el juego.
 */
void jugarPartida(const std::string& nombre, char dificultad, char empezarPrimero);

/**
 * @brief Función principal que coordina todo el juego
 * 
 * Inicializa la configuración del juego, maneja el bucle principal
 * de múltiples partidas y gestiona las opciones de configuración
 * entre partidas (cambio de dificultad, orden de turnos, etc.).
 */
void iniciarJuego();

#endif // JUEGO_H