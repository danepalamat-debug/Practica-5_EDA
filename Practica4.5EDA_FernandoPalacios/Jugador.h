//
// Created by danep on 03/05/2026.
//
#ifndef PRACTICA4_5EDA_FERNANDOPALACIOS_JUGADOR_H
#define PRACTICA4_5EDA_FERNANDOPALACIOS_JUGADOR_H
#include<string>
#include<iostream>
#include<vector>
#include<stdexcept>

class Jugador {
private:
    std::string nickname;
    std::string equipo;
    int nivel; //Ha de ser mayor que 0
    double puntuacionprevia; //No ha de ser superior ha 5000 y si es negativo lanzar un aviso (baneado)

public:
    Jugador(std::string nickname,std::string equipo, int nivel, double puntuacion);
    ~Jugador();



    //gets y sets:
    int getNivel();
    double getPuntuacion();
    std::string getId() const;
    std::string getEquipo()const;

    void setNivel(int nivel);
    void setPuntuacion(double puntuacion);




};


#endif //PRACTICA4_5EDA_FERNANDOPALACIOS_JUGADOR_H