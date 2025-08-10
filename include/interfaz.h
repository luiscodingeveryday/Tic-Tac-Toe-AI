/**
 * @file interfaz.h
 * @brief Funciones de interfaz de usuario para Tic Tac Toe
 * 
 * Este archivo contiene las declaraciones de funciones relacionadas con:
 * - Entrada y validación de datos del usuario
 * - Limpieza del buffer de entrada
 * - Interacciones del menú principal
 */

#ifndef INTERFAZ_H
#define INTERFAZ_H

#include <string>

/**
 * @brief Limpia el buffer de entrada después de una entrada inválida
 * 
 * Esta función es esencial para evitar bucles infinitos cuando el usuario
 * ingresa datos del tipo incorrecto (por ejemplo, letras cuando se esperan números).
 * Limpia el estado de error de cin y descarta todos los caracteres restantes
 * en el buffer hasta encontrar un salto de línea.
 */
void limpiarEntrada();

/**
 * @brief Obtiene y valida el nombre del jugador
 * @return std::string Nombre ingresado por el usuario
 * 
 * Solicita al usuario que ingrese su nombre para personalizar
 * los mensajes durante el juego.
 */
std::string obtenerNombreJugador();

/**
 * @brief Obtiene y valida la selección de dificultad
 * @return char 'd' para difícil (Minimax) o 'f' para fácil (aleatorio)
 * 
 * Presenta las opciones de dificultad y valida la entrada del usuario
 * hasta que seleccione una opción válida.
 */
char obtenerDificultad();

/**
 * @brief Pregunta si el jugador quiere empezar primero
 * @return char 's' si quiere empezar primero, 'n' en caso contrario
 * 
 * Permite al usuario decidir el orden de turnos en la partida.
 */
char preguntarOrdenTurnos();

/**
 * @brief Pregunta si el usuario quiere jugar otra partida
 * @return bool true si quiere jugar de nuevo, false en caso contrario
 * 
 * Controla el bucle principal del juego para permitir múltiples partidas.
 */
bool preguntarJugarDeNuevo();

/**
 * @brief Pregunta si el usuario quiere cambiar la dificultad
 * @return bool true si quiere cambiar, false en caso contrario
 * 
 * Permite modificar la dificultad entre partidas sin reiniciar el programa.
 */
bool preguntarCambiarDificultad();

/**
 * @brief Muestra el encabezado del juego
 * 
 * Presenta la interfaz inicial con el título del juego y información básica.
 */
void mostrarEncabezado();

#endif // INTERFAZ_H