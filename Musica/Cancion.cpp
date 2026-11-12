//
// Created by adrian on 12/11/2026.
//

#include "Cancion.h"

#include <iostream>

Cancion::Cancion() {
    this->titulo = "";
    this->album = "";
    this->grupo = "";
    this->genero = "";
}

Cancion::Cancion(std::string titulo, std::string album, std::string grupo, std::string genero) {
    this->titulo = titulo;
    this->album = album;
    this->grupo = grupo;
    this->genero = genero;
}

bool Cancion::coincide(int campo, const std::string& valor) const {
    //TODO: comparar valor con titulo, album, genero o grupo segun el campo
    return false;
}

void Cancion::mostrar() const {
    //TODO: mostrar titulo, album, grupo y genero por consola
}
