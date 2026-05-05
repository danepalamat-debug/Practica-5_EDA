//
// Created by danep on 03/05/2026.
//

#ifndef PRACTICA4_5EDA_FERNANDOPALACIOS_NODO_H
#define PRACTICA4_5EDA_FERNANDOPALACIOS_NODO_H
#include <memory>
#include<iostream>

#include"Jugador.h"
class NodoLista {
private:
    Jugador dato;
    std::shared_ptr<NodoLista> sig;
    std::shared_ptr<NodoLista> ant;
    friend class Lista; // Miembros privados por defecto en class [13]
public:
    NodoLista(const Jugador& j) : dato(j), sig(nullptr), ant(nullptr) {}
};


#endif //PRACTICA4_5EDA_FERNANDOPALACIOS_NODO_H














