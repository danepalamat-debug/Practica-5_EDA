#include <iostream>
#include <memory>
#include"Pila.h"
#include "Lista.h"
#include"Jugador.h"
#include<iostream>

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    try {
        Pila inscripciones;
        Lista oficial;

        // Datos de prueba
        inscripciones.apilar(Jugador("Zoko", "Omega", 10, 2500.0));
        inscripciones.apilar(Jugador("Alpha", "Beta", 5, -10.0)); // Baneado
        inscripciones.apilar(Jugador("Misty", "Vigo", 12, 4800.0));
        inscripciones.apilar(Jugador("Rocky","GTeam",15,-1000));

        crearRegistroOrdenado(inscripciones, oficial);

        if (!oficial.esVacia()) {
            oficial.mostrarRanking();
            calcularPorcentajeBaneados(oficial);
        }

    } catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }
    return 0;
}