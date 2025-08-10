#include "../include/constantes.h"
#include "../include/interfaz.h"
#include "../include/juego.h"
#include <iostream>
#include <string>
#include <cctype>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    srand((unsigned)time(nullptr));

    cout << "============================================\n";
    cout << "      TIC TAC TOE - IA Minimax / Aleatorio  \n";
    cout << "============================================\n\n";

    string nombre;
    cout << "Ingresa tu nombre: ";
    cin >> nombre;

    char dificultad = ' ';
    while (true) {
        cout << "\nSelecciona dificultad:\n";
        cout << "  D - Dificil (IA con Minimax)\n";
        cout << "  F - Facil (IA aleatoria)\n";
        cout << "Opcion: ";
        cin >> dificultad;
        dificultad = tolower(dificultad);
        if (dificultad == 'd' || dificultad == 'f') break;
        cout << "Opcion invalida. Intenta de nuevo.\n";
    }

    char empezarPrimero = 's';
    while (true) {
        cout << "\nQuieres empezar primero? (s/n): ";
        cin >> empezarPrimero;
        empezarPrimero = tolower(empezarPrimero);
        if (empezarPrimero == 's' || empezarPrimero == 'n') break;
        cout << "Respuesta invalida. Intenta de nuevo.\n";
    }

    bool jugarDeNuevo = true;
    while (jugarDeNuevo) {
        jugarPartida(nombre, dificultad, empezarPrimero);

        char repetir;
        cout << "\nQuieres jugar otra vez? (s/n): ";
        cin >> repetir;
        if (tolower(repetir) != 's') {
            jugarDeNuevo = false;
        } else {
            cout << "Quieres cambiar la dificultad? (s/n): ";
            cin >> repetir;
            if (tolower(repetir) == 's') {
                while (true) {
                    cout << "\nSelecciona dificultad:\n";
                    cout << "  D - Dificil (IA con Minimax)\n";
                    cout << "  F - Facil (IA aleatoria)\n";
                    cout << "Opcion: ";
                    cin >> dificultad;
                    dificultad = tolower(dificultad);
                    if (dificultad == 'd' || dificultad == 'f') break;
                }
            }
            cout << "Quieres empezar primero? (s/n): ";
            cin >> empezarPrimero;
            empezarPrimero = tolower(empezarPrimero);
            if (empezarPrimero != 's' && empezarPrimero != 'n') empezarPrimero = 's';
        }
    }

    cout << "\nGracias por jugar, " << nombre << "! Hasta luego.\n";
    return 0;
}
