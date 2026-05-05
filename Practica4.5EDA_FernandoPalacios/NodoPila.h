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
    friend class Pila;
public:
    NodoPila(const Jugador& j) : dato(j), siguiente(nullptr) {}
};




#endif //PRACTICA4_5EDA_FERNANDOPALACIOS_NODOPILA_H