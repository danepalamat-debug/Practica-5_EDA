//
// Created by danep on 05/05/2026.
//

#ifndef PRACTICA4_5EDA_FERNANDOPALACIOS_PILA_H
#define PRACTICA4_5EDA_FERNANDOPALACIOS_PILA_H

#include"NodoPila.h"
class Pila {
private:
    std::shared_ptr<NodoPila> cima_pila; // Puntero al tope [9]

public:
    Pila() : cima_pila(nullptr) {}

    bool esVacia() const { return cima_pila == nullptr; }

    void apilar(Jugador j) {
        // Uso de make_shared para una reserva de memoria segura [4]
        auto nuevo = std::shared_ptr<NodoPila>(new NodoPila(j));
        nuevo->siguiente = cima_pila;
        cima_pila = nuevo;
    }

    void desapilar() {
        if (!esVacia()) {
            cima_pila = cima_pila->siguiente; // Gestión automática de memoria [10]
        }
    }

    Jugador cima() const {
        if (esVacia()) throw std::runtime_error("Pila vacía");
        return cima_pila->dato;
    }
};



#endif //PRACTICA4_5EDA_FERNANDOPALACIOS_PILA_H