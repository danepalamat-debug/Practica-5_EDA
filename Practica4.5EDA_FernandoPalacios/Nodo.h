//
// Created by danep on 03/05/2026.
//

#ifndef PRACTICA4_5EDA_FERNANDOPALACIOS_NODO_H
#define PRACTICA4_5EDA_FERNANDOPALACIOS_NODO_H
#include <iostream>
#include <memory>


#include"Jugador.h"
#include"CDato.h"
class NodoLista {
public:
    Jugador dato;
    std::shared_ptr<NodoLista> sig;

    NodoLista(Jugador j) : dato(j), sig(nullptr) {}

    friend class Lista; // Lista puede manipular sig y dato directamente [11]
};


#endif //PRACTICA4_5EDA_FERNANDOPALACIOS_NODO_H














