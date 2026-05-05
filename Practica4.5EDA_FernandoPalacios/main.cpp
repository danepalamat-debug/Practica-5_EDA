#include <iostream>
#include <memory>
#include"Pila.h"
#include "Lista.h"
#include"Jugador.h"
#include<iostream>

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    // Declaración de pila dinámica con shared_ptr
    std::shared_ptr<Pila> inscripciones = std::make_shared<Pila>();

    try {
        inscripciones->push(Jugador("Zelda", "Hyrule", 50, 4500));
        inscripciones->push(Jugador("Baneado99", "Hack", 15, -10));
        inscripciones->push(Jugador("Aragorn", "Rangers", 95, 4950));

        Lista registro;
        crearRegistroOrdenado(inscripciones, registro);

        if (registro.contarJugadores() > 0) {
            std::cout << "--- REGISTRO OFICIAL ORDENADO ---" << std::endl;
            registro.mostrarRanking();
            std::cout << "\nEstadísticas: " << calcularPorcentajeBaneados(registro) << "% baneados." << std::endl;
        }

    } catch (const std::exception& e) {
        std::cerr << "ERROR: " << e.what() << std::endl; // Uso de cerr para errores [9]
    }

    return 0;
}