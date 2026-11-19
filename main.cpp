#include <iostream>
#include <string>

#include "Musica/Dinarray.h"
#include "Musica/Dinarray.cpp"
#include "Musica/Cancion.h"
#include "Streaming/Vector.h"   //Vector.h ya incluye Vector.cpp
#include "Streaming/Multimedia.h"

int main() {
    //Recurso 1: las canciones se guardan en un Dinarray creado con new (se libera con delete al salir)
    Dinarray<Cancion>* canciones = new Dinarray<Cancion>(10);
    canciones->insertar(Cancion("Bohemian Rhapsody", "A Night at the Opera", "Queen", "Rock"), canciones->array_size());
    canciones->insertar(Cancion("Love of My Life", "A Night at the Opera", "Queen", "Rock"), canciones->array_size());
    canciones->insertar(Cancion("We Will Rock You", "News of the World", "Queen", "Rock"), canciones->array_size());
    canciones->insertar(Cancion("Como Camaron", "Estopa", "Estopa", "Rumba"), canciones->array_size());
    canciones->insertar(Cancion("La raja de tu falda", "Estopa", "Estopa", "Rumba"), canciones->array_size());
    canciones->insertar(Cancion("Billie Jean", "Thriller", "Michael Jackson", "Pop"), canciones->array_size());
    canciones->insertar(Cancion("Thriller", "Thriller", "Michael Jackson", "Pop"), canciones->array_size());
    canciones->insertar(Cancion("Bad Guy", "When We All Fall Asleep", "Billie Eilish", "Pop"), canciones->array_size());
    canciones->insertar(Cancion("Despacito", "Vida", "Luis Fonsi", "Reggaeton"), canciones->array_size());
    canciones->insertar(Cancion("Smells Like Teen Spirit", "Nevermind", "Nirvana", "Grunge"), canciones->array_size());

    //Recurso 2: las peliculas y series se guardan en un Vector por valor (~Vector() libera la memoria al terminar main)
    //Multimedia(titulo, tipo, genero, calidad, tarifaEstandar, precioAlquiler)
    Vector<Multimedia> catalogo;
    catalogo.push_back(Multimedia("Interstellar", "Pelicula", "Ciencia ficcion", "UHD", false, 3.99));
    catalogo.push_back(Multimedia("Origen", "Pelicula", "Ciencia ficcion", "FHD", true, 0));
    catalogo.push_back(Multimedia("Dune", "Pelicula", "Ciencia ficcion", "UHD", false, 3.49));
    catalogo.push_back(Multimedia("El Padrino", "Pelicula", "Drama", "FHD", true, 0));
    catalogo.push_back(Multimedia("Oppenheimer", "Pelicula", "Drama", "UHD", false, 4.99));
    catalogo.push_back(Multimedia("Toy Story", "Pelicula", "Animacion", "FHD", true, 0));
    catalogo.push_back(Multimedia("Breaking Bad", "Serie", "Drama", "FHD", true, 0));
    catalogo.push_back(Multimedia("Stranger Things", "Serie", "Ciencia ficcion", "UHD", true, 0));
    catalogo.push_back(Multimedia("The Mandalorian", "Serie", "Ciencia ficcion", "UHD", false, 2.99));
    catalogo.push_back(Multimedia("La casa de papel", "Serie", "Accion", "FHD", true, 0));

    int opcion = -1;
    while (opcion != 0) {
        std::cout << "\n===== MENU PRINCIPAL =====" << std::endl;
        std::cout << "1. Musica" << std::endl;
        std::cout << "2. Peliculas y series" << std::endl;
        std::cout << "0. Salir" << std::endl;
        std::cout << "Opcion: ";
        //Si no se escribe un numero, cin falla: se limpia y se trata como opcion no valida
        if (!(std::cin >> opcion)) {
            std::cin.clear();
            opcion = -1;
        }
        std::cin.ignore(1000, '\n');    //Quita el salto de linea para que getline funcione despues

        switch (opcion) {
            case 1: {
                int sub = -1;
                while (sub != 0) {
                    std::cout << "\n----- MUSICA -----" << std::endl;
                    std::cout << "1. Buscar por titulo" << std::endl;
                    std::cout << "2. Buscar por album" << std::endl;
                    std::cout << "3. Buscar por genero" << std::endl;
                    std::cout << "4. Buscar por grupo" << std::endl;
                    std::cout << "0. Volver" << std::endl;
                    std::cout << "Opcion: ";
                    if (!(std::cin >> sub)) {
                        std::cin.clear();
                        sub = -1;
                    }
                    std::cin.ignore(1000, '\n');

                    if (sub >= 1 && sub <= 4) {
                        std::string texto;
                        std::cout << "Texto a buscar: ";
                        std::getline(std::cin, texto);
                        //La opcion del submenu es el campo por el que busca Cancion::coincide
                        canciones->buscar(sub, texto);
                    } else if (sub != 0) {
                        std::cout << "Opcion no valida" << std::endl;
                    }
                }
                break;
            }
            case 2: {
                int sub = -1;
                while (sub != 0) {
                    std::cout << "\n----- PELICULAS Y SERIES -----" << std::endl;
                    std::cout << "1. Buscar por titulo" << std::endl;
                    std::cout << "2. Buscar por genero" << std::endl;
                    std::cout << "3. Buscar por calidad (FHD o UHD)" << std::endl;
                    std::cout << "4. Alquilar" << std::endl;
                    std::cout << "0. Volver" << std::endl;
                    std::cout << "Opcion: ";
                    if (!(std::cin >> sub)) {
                        std::cin.clear();
                        sub = -1;
                    }
                    std::cin.ignore(1000, '\n');

                    if (sub >= 1 && sub <= 3) {
                        std::string texto;
                        std::cout << "Texto a buscar: ";
                        std::getline(std::cin, texto);
                        //La opcion del submenu es el campo por el que busca Multimedia::coincide
                        catalogo.buscar(sub, texto);
                    } else if (sub == 4) {
                        std::string titulo;
                        std::cout << "Titulo a alquilar: ";
                        std::getline(std::cin, titulo);
                        //localizar devuelve la direccion del elemento guardado, asi el alquiler no se pierde
                        //Se usa enseguida: si despues hubiera un push_back el puntero podria quedar colgando
                        Multimedia* m = catalogo.localizar(1, titulo);
                        if (m != nullptr) {
                            m->alquilar();
                        } else {
                            std::cout << "No se ha encontrado el titulo " << titulo << std::endl;
                        }
                    } else if (sub != 0) {
                        std::cout << "Opcion no valida" << std::endl;
                    }
                }
                break;
            }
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
