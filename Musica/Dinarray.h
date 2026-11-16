
#ifndef MUSICA_DINARRAY_H
#define MUSICA_DINARRAY_H

#include <cstddef>
#include <string>
using namespace std;
//#include "Dinarray.cpp"

template <typename T>
class Dinarray {
private:
    T* data;
    std::size_t size;
    std::size_t capacity;

public:
    Dinarray();
    Dinarray(size_t cap);
    ~Dinarray();
    size_t array_size();
    bool isEmpty();
    T at(int pos);
    void redimension(size_t new_size);
    void insertar (T e, int pos);
    T eliminar (int pos);
    void printDinarray();
    // Muestra los elementos que coinciden con valor en el campo indicado
    void buscar(int campo, const string& valor);
};


#endif //MUSICA_DINARRAY_H
