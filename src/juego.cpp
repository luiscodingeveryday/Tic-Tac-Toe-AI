#include "../include/juego.h"
#include "../include/constantes.h"
#include "../include/interfaz.h"
#include "../include/tablero.h"
#include "../include/ai.h"
#include <iostream>
#include <vector>
#include <cctype>

using namespace std;

// Función que ejecuta una partida de Tic Tac Toe
void jugarPartida(const string& nombre, char dificultad, char empezarPrimero) {
    vector<char> tablero(9, EMPTY);
    bool turnoJUGADOR = (empezarPrimero == 's');
    dibujarTablero(tablero);

    while (true) {
        if (turnoJUGADOR) {
            int move = -1;
            while (true) {
                cout << nombre << " (X) - ingresa posicion (1-9): ";
                if (!(cin >> move)) { limpiarEntrada(); cout << "Entrada invalida.\n"; continue; }
                if (move < 1 || move > 9) { cout << "Posicion fuera de rango.\n"; continue; }
                if (tablero[move - 1] != EMPTY) { cout << "Casilla ocupada. Elige otra.\n"; continue; }
                break;
            }
            tablero[move - 1] = JUGADOR;
            dibujarTablero(tablero);

            char w = checkGanador(tablero);
            if (w == JUGADOR) { cout << "Felicidades " << nombre << "! Ganaste.\n"; break; }
            if (w == 'D')    { cout << "Empate.\n"; break; }

            turnoJUGADOR = false;
        } else {
            cout << "\nTurno de la IA (" << (dificultad == 'd' ? "Dificil" : "Facil") << ")...\n";
            int aiMov = (dificultad == 'd') ? encontrarMejorMov(tablero) : movAleatorio(tablero);
            if (aiMov == -1) { cout << "Empate.\n"; break; }
            tablero[aiMov] = AI;
            dibujarTablero(tablero);

            char w = checkGanador(tablero);
            if (w == AI) { cout << "La IA gana. Mejor suerte la proxima, " << nombre << "!\n"; break; }
            if (w == 'D') { cout << "Empate.\n"; break; }

            turnoJUGADOR = true;
        }
    }
}
