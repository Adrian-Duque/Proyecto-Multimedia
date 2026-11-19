//
// Created by sofia on 15/11/2026.
//

#include "Cancion.h"
using namespace std;
#include <iostream>

using namespace std;
Cancion::Cancion() {
    this->titulo = "";
    this->album = "";
    this->grupo = "";
    this->genero= "";
}

Cancion:: Cancion(string titulo, string album, string grupo, string genero) {
    this->titulo = titulo;
    this->album = album;
    this->grupo = grupo;
    this->genero = genero;
}

bool Cancion:: coincide(int campo, const string& valor) const {
    switch (campo) {
        case 1:
            return titulo == valor;

        case 2:
            return album == valor;

        case 3:
            return genero == valor;

        case 4:
            return grupo == valor;

        default:
            return false;
    }
}
    void Cancion::mostrar(){
        std::cout << "Titulo: " << titulo << " | Album: " << album << " | Grupo: " << grupo << " | Genero: " << genero << std::endl;
    }



