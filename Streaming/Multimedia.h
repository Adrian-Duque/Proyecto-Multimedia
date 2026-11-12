//
// Created by adrian on 12/11/2026.
//

#ifndef INC_PROYECTO_STREAMING_MULTIMEDIA_H
#define INC_PROYECTO_STREAMING_MULTIMEDIA_H
#include <string>


class Multimedia {
    private:
        std::string titulo;
        std::string tipo;           //"Pelicula" o "Serie"
        std::string genero;
        std::string calidad;        //"FHD" o "UHD"
        bool tarifaEstandar;        //false si hay que pagar aparte
        double precioAlquiler;      //0 si esta en la tarifa estandar
        bool disponible;
    public:
        Multimedia();   //Constructor vacio, necesario para new Multimedia[n]
        Multimedia(std::string titulo, std::string tipo, std::string genero, std::string calidad,
                   bool tarifaEstandar, double precioAlquiler);
        //campo = opcion del menu: 1 titulo, 2 genero, 3 calidad
        bool coincide(int campo, const std::string& valor) const;
        void mostrar() const;
        void alquilar();            //Pasa el titulo de "no disponible" a "disponible"
};


#endif //INC_PROYECTO_STREAMING_MULTIMEDIA_H
