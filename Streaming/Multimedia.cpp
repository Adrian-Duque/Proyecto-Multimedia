#include <iostream>
#include "Multimedia.h"

Multimedia::Multimedia() {
    this->titulo = "";
    this->tipo = "";
    this->genero = "";
    this->calidad = "";
    this->tarifaEstandar = false;
    this->precioAlquiler = 0;
    this->disponible = false;
}

Multimedia::Multimedia(std::string titulo, std::string tipo, std::string genero, std::string calidad,
                       bool tarifaEstandar, double precioAlquiler) {
    this->titulo = titulo;
    this->tipo = tipo;
    this->genero = genero;
    this->calidad = calidad;
    this->tarifaEstandar = tarifaEstandar;
    this->precioAlquiler = precioAlquiler;
    // Los titulos de pago empiezan no disponibles hasta que se alquilan
    this->disponible = tarifaEstandar;
}

bool Multimedia::coincide(int campo, const std::string& valor) const {
    if (campo == 1) {
        return this->titulo == valor;
    }
    if (campo == 2) {
        return this->genero == valor;
    }
    if (campo == 3) {
        return this->calidad == valor;
    }
    return false;
}

void Multimedia::mostrar() const {
    std::cout << this->tipo << ": " << this->titulo << std::endl;
    std::cout << "  Genero: " << this->genero << " | Calidad: " << this->calidad << std::endl;

    if (this->tarifaEstandar) {
        std::cout << "  Incluido en la tarifa estandar" << std::endl;
    } else {
        std::cout << "  De pago | Precio de alquiler: " << this->precioAlquiler << " euros" << std::endl;
    }

    if (this->disponible) {
        std::cout << "  Disponible" << std::endl;
    } else {
        std::cout << "  No disponible" << std::endl;
    }
}

void Multimedia::alquilar() {
    // Solo se cobra si todavia no esta disponible
    if (!this->disponible) {
        std::cout << "Precio del alquiler de " << this->titulo << ": " << this->precioAlquiler << " euros" << std::endl;
        this->disponible = true;
        std::cout << "Alquiler realizado. " << this->titulo << " ya esta disponible." << std::endl;
    } else {
        std::cout << this->titulo << " ya esta disponible, no hace falta alquilarlo." << std::endl;
    }
}
