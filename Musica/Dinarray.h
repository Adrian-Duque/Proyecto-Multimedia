//
// Created by adrian on 26/10/2026.
//

#ifndef INC_PROYECTO_MUSICA_DINARRAY_H
#define INC_PROYECTO_MUSICA_DINARRAY_H
#include <cstddef>
#include <string>

template <typename T>
class Dinarray {
private:
    T* data;
    std::size_t size;
    std::size_t capacity;
public:
    Dinarray();
    Dinarray(size_t capacity);
    ~Dinarray();
    size_t array_size();
    bool isEmpty();
    T at(int pos);
    void redimensionar(size_t new_size);
    void insertar(T e, int pos);
    T eliminar(int pos);

    //Metodo nuevo del proyecto. T debe tener coincide(campo, valor) y mostrar()
    void buscar(int campo, const std::string& valor);
};


#endif //INC_PROYECTO_MUSICA_DINARRAY_H
