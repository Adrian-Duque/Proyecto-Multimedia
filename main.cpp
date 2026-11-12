#include <iostream>
#include <string>

#include "Musica/Dinarray.h"
#include "Musica/Dinarray.cpp"
#include "Musica/Cancion.h"
#include "Streaming/Vector.h"
#include "Streaming/Vector.cpp"
#include "Streaming/Multimedia.h"

int main() {
    //Recurso 1: musica en un Dinarray (puntero, se libera con delete)
    Dinarray<Cancion>* canciones = new Dinarray<Cancion>(10);
    //Recurso 2: peliculas y series en un Vector (por valor, ~Vector() libera la memoria al salir de main)
    Vector<Multimedia> catalogo;

    //TODO: cargar la biblioteca de canciones con insertar(Cancion(...), canciones->array_size())
    //TODO: cargar el catalogo con catalogo.push_back(Multimedia(...))

    int opcion = -1;
    while (opcion != 0) {
        std::cout << "\n===== MENU PRINCIPAL =====" << std::endl;
        std::cout << "1. Musica" << std::endl;
        std::cout << "2. Streaming" << std::endl;
        std::cout << "0. Salir" << std::endl;
        std::cout << "Opcion: ";
        std::cin >> opcion;

        switch (opcion) {
            case 1:
                //TODO: submenu 1 titulo, 2 album, 3 genero, 4 grupo -> canciones->buscar(opcion, texto)
                break;
            case 2:
                //TODO: submenu 1 titulo, 2 genero, 3 calidad -> catalogo.buscar(opcion, texto)
                //      4 alquilar -> catalogo.localizar(1, titulo) y alquilar() si no es nullptr
                break;
            case 0:
                std::cout << "Hasta pronto" << std::endl;
                break;
            default:
                std::cout << "Opcion no valida" << std::endl;
        }
    }

    delete canciones;
    canciones = nullptr;

    return 0;
}
