//
// Created by danep on 03/05/2026.
//

#ifndef PRACTICA4_5EDA_FERNANDOPALACIOS_LISTA_H
#define PRACTICA4_5EDA_FERNANDOPALACIOS_LISTA_H
#include"Nodo.h"
#include<memory>
#include<iostream>
#include<vector>
#include"Jugador.h"
#include"Pila.h"

class Lista {
private:
    std::shared_ptr<NodoLista> cabeza;

public:
    Lista() : cabeza(nullptr) {}

    // PARTE 1: Método de inserción ordenada (Bajo nivel con punteros) [12, 13]
    void insertarJugadorEnOrden(Jugador j) {
        auto nuevo = std::shared_ptr<NodoLista>(new NodoLista(j));

        // Caso: Lista vacía o insertar antes del primero (alfabético)
        if (cabeza == nullptr || j.getId() < cabeza->dato.getId()) {
            nuevo->sig = cabeza;
            cabeza = nuevo;
        } else {
            std::shared_ptr<NodoLista> actual = cabeza;
            while (actual->sig != nullptr && actual->sig->dato.getId() < j.getId()) {
                actual = actual->sig;
            }
            nuevo->sig = actual->sig;
            actual->sig = nuevo;
        }
    }

    // PARTE 2: Recorrido manual mediante punteros auxiliares [14, 15]
    void mostrarRanking() const {
        auto aux = cabeza;
        std::cout << "\n--- RANKING OFICIAL ---" << std::endl;
        while (aux != nullptr) {
            std::cout << "Nickname: " << aux->dato.getId() <<" ||| Equipo: " << aux->dato.getEquipo()<<"|| Nivel: "<<aux->dato.getNivel()
            << " | Puntos: " << (aux->dato.getPuntuacion() < 0 ? "BANEADO" : std::to_string(aux->dato.getPuntuacion()))
            << std::endl;
            aux = aux->sig;
        }
    }

    // PARTE 3: Cálculo de la talla de la estructura [16]
    int contarJugadores() const {
        int contador = 0;
        auto aux = cabeza;
        while (aux != nullptr) {
            contador++;
            aux = aux->sig;
        }
        return contador;
    }

    bool esVacia() const { return cabeza == nullptr; }
    std::shared_ptr<NodoLista> getCabeza() const { return cabeza; }
};

// --- FUNCIONES GENERALES ---

// Función para procesar la inversión y vaciado de la Pila hacia la Lista [17]
inline void crearRegistroOrdenado(Pila &p, Lista &l) {
    while (!p.esVacia()) {
        l.insertarJugadorEnOrden(p.cima());
        p.desapilar();
    }
}

inline void calcularPorcentajeBaneados(const Lista &l) {
    int total = l.contarJugadores();
    if (total == 0) return;

    int baneados = 0;
    auto actual = l.getCabeza();
    while (actual != nullptr) {
        // Acceso mediante getters públicos de la clase Jugador [18]
        if (actual->dato.getPuntuacion() < 0) baneados++;
        actual = actual->sig;
    }
    std::cout << "\nEstadistica: " << (static_cast<double>(baneados) / total) * 100 << "% baneados." << std::endl;
}

#endif