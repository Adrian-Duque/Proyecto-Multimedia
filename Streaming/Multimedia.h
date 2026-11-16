#ifndef STREAMING_MULTIMEDIA_H
#define STREAMING_MULTIMEDIA_H

#include <string>

class Multimedia {
private:
    std::string titulo;
    std::string tipo;     // "Pelicula" o "Serie"
    std::string genero;
    std::string calidad;  // "FHD" o "UHD"
    bool tarifaEstandar;
    double precioAlquiler; // 0 si es tarifa estandar
    bool disponible;

public:
    Multimedia();
    Multimedia(std::string titulo, std::string tipo, std::string genero, std::string calidad,
               bool tarifaEstandar, double precioAlquiler);

    // campo: 1 titulo, 2 genero, 3 calidad
    bool coincide(int campo, const std::string& valor) const;
    void mostrar() const;
    void alquilar();
};

#endif // STREAMING_MULTIMEDIA_H
