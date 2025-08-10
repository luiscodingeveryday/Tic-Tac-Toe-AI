/**
 * @file interfaz.cpp
 * @brief Implementación de funciones de interfaz de usuario
 * 
 * Maneja toda la interacción con el usuario: entrada de datos,
 * validación, mensajes y presentación de opciones.
 */

#include "../include/interfaz.h"
#include <iostream>
#include <limits>

void limpiarEntrada() {
    // Limpiar el flag de error de cin
    std::cin.clear();
    // Descartar todos los caracteres restantes en el buffer hasta el salto de línea
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

std::string obtenerNombreJugador() {
    std::string nombre;
    std::cout << "Ingresa tu nombre: ";
    std::cin >> nombre;
    return nombre;
}

char obtenerDificultad() {
    char dificultad = ' ';
    
    // Bucle de validación para asegurar entrada correcta
    while (true) {
        std::cout << "\nSelecciona dificultad:\n";
        std::cout << "  D - Dificil (IA con Minimax)\n";
        std::cout << "  F - Facil (IA aleatoria)\n";
        std::cout << "Opcion: ";
        std::cin >> dificultad;
        
        // Convertir a minúscula para facilitar comparación
        dificultad = tolower(dificultad);
        
        // Validar entrada
        if (dificultad == 'd' || dificultad == 'f') break;
        std::cout << "Opcion invalida. Intenta de nuevo.\n";
    }
    
    return dificultad;
}

char preguntarOrdenTurnos() {
    char empezarPrimero = 's';
    
    // Bucle de validación
    while (true) {
        std::cout << "\nQuieres empezar primero? (s/n): ";
        std::cin >> empezarPrimero;
        
        // Convertir a minúscula
        empezarPrimero = tolower(empezarPrimero);
        
        // Validar entrada
        if (empezarPrimero == 's' || empezarPrimero == 'n') break;
        std::cout << "Respuesta invalida. Intenta de nuevo.\n";
    }
    
    return empezarPrimero;
}

bool preguntarJugarDeNuevo() {
    char repetir;
    std::cout << "\nQuieres jugar otra vez? (s/n): ";
    std::cin >> repetir;
    
    // Retornar true si el usuario quiere jugar de nuevo
    return (tolower(repetir) == 's');
}

bool preguntarCambiarDificultad() {
    char cambiar;
    std::cout << "Quieres cambiar la dificultad? (s/n): ";
    std::cin >> cambiar;
    
    // Retornar true si el usuario quiere cambiar la dificultad
    return (tolower(cambiar) == 's');
}

void mostrarEncabezado() {
    std::cout << "============================================\n";
    std::cout << "      TIC TAC TOE - IA Minimax / Aleatorio  \n";
    std::cout << "============================================\n\n";
}