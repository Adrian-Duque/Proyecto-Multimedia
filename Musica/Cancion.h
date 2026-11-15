//
// Created by sofia on 15/11/2026.
//

#ifndef PROYECTO_CANCION_H
#define PROYECTO_CANCION_H

#include <string>
using namespace std;


class Cancion {

    private:
        string titulo;
        string album;
        string grupo;
        string genero;


    public:
        Cancion();
        Cancion(string titulo, string album, string grupo, string genero);

        //campo = opción del submenú de Música: 1 título, 2 álbum, 3 género, 4 grupo
        //Devuelve true si el atributo correspondiente es igual a valor. Si campo no es 1-4 devuelve false
        bool coincide(int campo, const string& valor) const;

        void mostrar()const;


};


#endif //PROYECTO_CANCION_H
