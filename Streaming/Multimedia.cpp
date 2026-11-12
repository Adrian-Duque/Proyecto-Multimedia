//
// Created by adrian on 12/11/2026.
//

#include "Multimedia.h"

#include <iostream>

Multimedia::Multimedia() {
    this->titulo = "";
    this->tipo = "";
    this->genero = "";
    this->calidad = "";
    this->tarifaEstandar = true;
    this->precioAlquiler = 0;
    this->disponible = true;
}

//Los titulos de la tarifa estandar empiezan disponibles; los de pago, no disponibles hasta alquilarlos
Multimedia::Multimedia(std::string titulo, std::string tipo, std::string genero, std::string calidad,
                       bool tarifaEstandar, double precioAlquiler) {
    this->titulo = titulo;
    this->tipo = tipo;
    this->genero = genero;
    this->calidad = calidad;
    this->tarifaEstandar = tarifaEstandar;
    this->precioAlquiler = precioAlquiler;
    this->disponible = tarifaEstandar;
}

bool Multimedia::coincide(int campo, const std::string& valor) const {
    //TODO: comparar valor con titulo, genero o calidad segun el campo
    return false;
}

void Multimedia::mostrar() const {
    //TODO: mostrar todos los datos; si no es tarifa estandar, tambien el precio de alquiler
}

void Multimedia::alquilar() {
    //TODO: si no esta disponible, mostrar el precio y ponerlo disponible; si ya lo esta, avisar
}
