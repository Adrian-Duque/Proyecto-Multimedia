//
// Created by adrian on 26/10/2026.
//

#include "Dinarray.h"

#include <iostream>
#include <ostream>

template<typename T>
Dinarray<T>::Dinarray() {
    this->data = nullptr;
    this->size = 0;
    this->capacity = 0;
}

template<typename T>
Dinarray<T>::Dinarray(size_t capacity) {
    this->data = new T[capacity];
    this->size = 0;
    this->capacity = capacity;
}

template<typename T>
Dinarray<T>::~Dinarray() {
    delete [] this->data;
}

template<typename T>
size_t Dinarray<T>::array_size() {
    return this->size;
}

template<typename T>
bool Dinarray<T>::isEmpty() {
    return this->size==0;
}

template<typename T>
T Dinarray<T>::at(int pos) {
    T aux{};
    if (pos>=0 && pos<this->size) {
        aux = this->data[pos];
    }
    return aux;

}

template<typename T>
void Dinarray<T>::redimensionar(size_t new_capacity) {
    if (new_capacity<this->size || new_capacity == this->capacity) {
        std::cout << "ERROR DINARRAY fallo en la asignacion de capacidad" << std::endl;
    } else {
        T* aux = new T[new_capacity];
        for (int i = 0; i < this->size; i++) {
            aux[i] = this->data[i];
        }
        delete [] this->data;
        this->data = aux;
        this->capacity = new_capacity;
    }
}

template<typename T>
void Dinarray<T>::insertar(T e, int pos) {
    if (pos <= this->size && pos>=0) {
        if (this->size==this->capacity) {
            if (this->capacity==0) {
                redimensionar(2);
            } else {
                redimensionar(this->capacity*2);
            }
        }
        for (int i = this->size; i>pos; i--) {
            this->data[i] = this->data[i-1];
        }
        this->data[pos] = e;
        this->size++;
    }
}

template<typename T>
T Dinarray<T>::eliminar(int pos) {
    T aux{};
    if (pos>=0 && pos<this->size) {
        aux = this->data[pos];
        for (int i = pos; i < this->size-1; i++) {
            this->data[i] = this->data[i+1];
        }
        this->size--;
    }
    return aux;
}

//Muestra todos los elementos que coinciden con el valor en el campo indicado.
//Si no hay ninguno: "No se ha podido encontrar el album"
template<typename T>
void Dinarray<T>::buscar(int campo, const std::string& valor) {
    //TODO: recorrer con at(i), llamar a coincide() y mostrar()
}
