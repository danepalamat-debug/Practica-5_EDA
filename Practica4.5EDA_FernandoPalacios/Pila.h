//
// Created by danep on 05/05/2026.
//

#ifndef PRACTICA4_5EDA_FERNANDOPALACIOS_PILA_H
#define PRACTICA4_5EDA_FERNANDOPALACIOS_PILA_H

#include"NodoPila.h"
class Pila {
private:
    std::shared_ptr<NodoPila> tope;
public:
    Pila() : tope(nullptr) {}
    void push(const Jugador& j) {
        std::shared_ptr<NodoPila> nuevo = std::make_shared<NodoPila>(j);
        nuevo->siguiente = tope;
        tope = nuevo;
    }
    void pop() {
        if (estaVacia()) throw std::out_of_range("Pila vacía.");
        tope = tope->siguiente;
    }
    Jugador cima() const { return tope->dato; }
    bool estaVacia() const { return tope == nullptr; }
};



#endif //PRACTICA4_5EDA_FERNANDOPALACIOS_PILA_H