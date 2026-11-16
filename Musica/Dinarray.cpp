

#include "Dinarray.h"
#include <iostream>
using namespace std;

template <typename T>
Dinarray<T>::Dinarray() {
    this->data = nullptr;
    this->capacity = 0;
    this->size = 0;
}

template <typename T>
Dinarray<T>::Dinarray(size_t cap) {
    this->data = new T[cap];
    this->size = 0;
    this->capacity = cap;
}

//Libera la memoria reservada
template <typename T>
Dinarray<T>::~Dinarray() {
    delete[] this->data;
}

template <typename T>
size_t Dinarray<T>::array_size() {
    return this->size;
}

template <typename T>
bool Dinarray<T>::isEmpty() {
    return this->size == 0;
}

//Solo lee posiciones validas (0 .. size-1) si no devuelve un T vacio
template <typename T>
T Dinarray <T>::at(int pos) {
    T aux = T();
    if (pos >= 0 && pos < (int)this->size) {
        aux = this->data[pos];
    }
    return aux;
}

template <typename T>
void Dinarray <T> :: redimension (size_t new_capacity) {
    if (new_capacity <= this->capacity) {
        std::cout <<"ERROR DINARRAY fallo en la asignacion de capacidad"<<std::endl;
    }
    else {
        T* aux = new T[new_capacity];
        for (int i = 0; i < (int)this->size; i++){
            aux[i] = this->data[i];
        }

        delete[] this->data;
        this->data = aux;
        this->capacity = new_capacity;
    }
}

//Inserta en una posicion de 0 a size (size = al final)
template <typename T>
void Dinarray<T>::insertar(T elemento, int posicion) {
    if (posicion >= 0 && posicion <= (int)this->size) {
        // Si esta lleno, se amplia antes de desplazar
        if (this->size == this->capacity) {
            if (this->capacity == 0) {
                redimension(1);
            } else {
                redimension(this->capacity * 2);
            }
        }
        //Se desplazan los elementos una posicion a la derecha
        for (int i = (int)this->size; i > posicion; i--) {
            this->data[i] = this->data[i - 1];
        }
        this->data[posicion] = elemento;
        ++this->size;
    }
    else {
        std::cout << "ERROR DINARRAY posicion no valida" << std::endl;
    }
}


template <typename T>
T Dinarray <T> :: eliminar(int pos) {
    T aux = T();
    if (pos >= 0 && pos < (int)this->size) {
        aux = this->data[pos];
        // Se desplazan los elementos una posicion a la izquierda
        for (int i = pos; i < (int)this->size - 1; i++) {
            this->data[i] = this->data[i + 1];
        }
        this->size--;
    }
    return aux;
}

template <typename T>
void Dinarray <T>::printDinarray() {
    for (int i = 0; i < (int)this->size; i++) {
        cout << this->data[i] << " ";
    }

}

template <typename T>
void Dinarray<T>::buscar(int campo, const std::string& valor) {
    //Cuenta cuantos elementos se han mostrado
    int encontrados = 0;
    for (int i = 0; i < (int)this->array_size(); i++) {
        T elemento = this->at(i);
        if (elemento.coincide(campo, valor)) {
            elemento.mostrar();
            encontrados++;
        }
    }
    if (encontrados == 0) {
        std::cout << "No se ha podido encontrar el album" << std::endl;
    }
}
