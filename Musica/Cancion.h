//
// Created by adrian on 12/11/2026.
//

#ifndef INC_PROYECTO_MUSICA_CANCION_H
#define INC_PROYECTO_MUSICA_CANCION_H
#include <string>


class Cancion {
    private:
        std::string titulo;
        std::string album;
        std::string grupo;
        std::string genero;
    public:
        Cancion();      //Constructor vacio, necesario para new Cancion[n]
        Cancion(std::string titulo, std::string album, std::string grupo, std::string genero);
        //campo = opcion del menu: 1 titulo, 2 album, 3 genero, 4 grupo
        bool coincide(int campo, const std::string& valor) const;
        void mostrar() const;
};


#endif //INC_PROYECTO_MUSICA_CANCION_H
