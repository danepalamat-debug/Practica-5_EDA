//
// Created by danep on 05/05/2026.
//

#ifndef PRACTICA4_5EDA_FERNANDOPALACIOS_NODOPILA_H
#define PRACTICA4_5EDA_FERNANDOPALACIOS_NODOPILA_H

#include"Jugador.h"
#include<memory>
class NodoPila {
private:
    Jugador dato;
    std::shared_ptr<NodoPila> siguiente;

    // El constructor es privado para que solo Pila pueda crearlos
    NodoPila(Jugador j) : dato(j), siguiente(nullptr) {}

    // Pila es "clase amiga" para acceder a los atributos privados del nodo [3]
    friend class Pila;
};




#endif //PRACTICA4_5EDA_FERNANDOPALACIOS_NODOPILA_H