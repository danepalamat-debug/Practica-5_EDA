//
// Created by danep on 03/05/2026.
//

#include "Jugador.h"

#include <stdexcept>

Jugador::Jugador(std::string nickname,std::string equipo, int nivel, double puntuacion ): nivel(nivel),puntuacionprevia(puntuacion) {
    if (nivel<0) {
        throw std::invalid_argument("El nivel de los jugadores ha de ser mayor que 0");
    }
    if (puntuacion>5000 or puntuacion<0 ) {
        throw std::range_error("El jugador esta baneado");
    }
    this->nivel = nivel;
    this->puntuacionprevia = puntuacion;
    this->equipo = equipo;
    this->nickname = nickname;
}

Jugador::~Jugador() {
    std::cout<<"-------Jugador destrozado--------";
}






//Sets y gets:

int Jugador::getNivel() {
    return nivel;
}
double Jugador::getPuntuacion() {
    return puntuacionprevia;
}
std::string Jugador::getId() const {
    return this->nickname;
}
std::string Jugador::getEquipo()const {
    return this->equipo;
}

void Jugador:: setNivel(int nivel) {
    if (nivel<0) {
        throw std::invalid_argument("El nivel de los jugadores ha de ser mayor que 0");
    }
    this->nivel = nivel;
}
void Jugador:: setPuntuacion(double puntuacion) {
    if (puntuacion>5000 or puntuacion<0 ) {
        throw std::range_error("El jugador esta baneado");
    }
    this->puntuacionprevia = puntuacion;
}




