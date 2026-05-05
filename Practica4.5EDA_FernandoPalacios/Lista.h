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
    ~Lista() { // Romper referencias circulares para liberar memoria [14]
        while (cabeza) {
            if (cabeza->sig) cabeza->sig->ant.reset();
            cabeza = cabeza->sig;
        }
    }

    // TAREA: Inserción Ordenada (Usa el índice 0 del vector devuelto)
    void insertarJugadorEnOrden(const Jugador& j) {
        std::shared_ptr<NodoLista> nuevo = std::make_shared<NodoLista>(j);

        // El acceso es: getIdentificador() [devuelve vector] ->  [accede al nick]
        if (!cabeza || j.getId() < cabeza->dato.getId()) {
            nuevo->sig = cabeza;
            if (cabeza) cabeza->ant = nuevo;
            cabeza = nuevo;
        } else {
            std::shared_ptr<NodoLista> actual = cabeza;
            while (actual->sig && actual->sig->dato.getId() < j.getId()) {
                actual = actual->sig;
            }
            nuevo->sig = actual->sig;
            nuevo->ant = actual;
            if (actual->sig) actual->sig->ant = nuevo;
            actual->sig = nuevo;
        }
    }

    void mostrarRanking() const {
        std::shared_ptr<NodoLista> aux = cabeza;
        std::cout << "\n--- RANKING OFICIAL (Usando Sobrecarga <<) ---" << std::endl;

        while (aux != nullptr) {
            // Ahora esto funciona correctamente y no da error de "No viable operator<<"
            std::cout << "Jugador: " << aux->dato.getId()
                 << " | Puntos: " << (aux->dato.getPuntuacion() < 0 ? "BANEADO" : std::to_string(aux->dato.getPuntuacion()))
                 << std::endl;

            aux = aux->sig; // Desplazamiento mediante punteros de bajo nivel [8]
        }
    }

    int contarJugadores() const {
        int c = 0;
        std::shared_ptr<NodoLista> aux = cabeza;
        while (aux) { c++; aux = aux->sig; }
        return c;
    }

    Jugador getJugador(int pos) const {
        std::shared_ptr<NodoLista> aux = cabeza;
        for (int i = 0; i < pos && aux; i++) aux = aux->sig;
        if (!aux) throw std::out_of_range("Índice fuera de rango.");
        return aux->dato;
    }
};

// 4. FUNCIONES GENERALES
void crearRegistroOrdenado(std::shared_ptr<Pila> p, Lista& l) {
    while (!p->estaVacia()) {
        //l.insertarJugadorEnOrden(p->cima());
        p->pop();
    }
}

double calcularPorcentajeBaneados(const Lista& l) {
    int total = l.contarJugadores();
    if (total == 0) return 0.0;
    int baneados = 0;
    for (int i = 0; i < total; i++) {
        if (l.getJugador(i).getPuntuacion() < 0) baneados++;
    }
    return (static_cast<double>(baneados) / total) * 100.0;
}







#endif //PRACTICA4_5EDA_FERNANDOPALACIOS_LISTA_H