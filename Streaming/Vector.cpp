#ifndef STREAMING_VECTOR_CPP
#define STREAMING_VECTOR_CPP

#include <iostream>
#include <stdexcept>
#include <string>
#include "Vector.h"

template <typename T>
Vector<T>::Vector() {
    this->inicio = nullptr;
    this->fin = nullptr;
    this->limite = nullptr;
}

template <typename T>
Vector<T>::Vector(const Vector<T>& otro) {
    int n = otro.vector_size();
    int cap = otro.vector_capacity();

    if (cap > 0) {
        this->inicio = new T[cap];
    } else {
        this->inicio = nullptr;
    }

    for (int i = 0; i < n; i++) {
        this->inicio[i] = otro.inicio[i];
    }

    this->fin = this->inicio + n;
    this->limite = this->inicio + cap;
}

template <typename T>
Vector<T>& Vector<T>::operator=(const Vector<T>& otro) {
    if (this != &otro) {
        Vector<T> copia(otro);

        T* aux = this->inicio;
        this->inicio = copia.inicio;
        copia.inicio = aux;

        aux = this->fin;
        this->fin = copia.fin;
        copia.fin = aux;

        aux = this->limite;
        this->limite = copia.limite;
        copia.limite = aux;
    } // la copia libera el bloque antiguo al destruirse
    return *this;
}

template <typename T>
Vector<T>::~Vector() {
    delete[] this->inicio;
}

template <typename T>
int Vector<T>::vector_size() const {
    return static_cast<int>(this->fin - this->inicio);
}

template <typename T>
int Vector<T>::vector_capacity() const {
    return static_cast<int>(this->limite - this->inicio);
}

template <typename T>
T* Vector<T>::begin() const {
    return this->inicio;
}

template <typename T>
T* Vector<T>::end() const {
    return this->fin;
}

template <typename T>
T& Vector<T>::operator[](int posicion) {
    if (posicion < 0 || posicion >= this->vector_size()) {
        throw std::out_of_range("Indice fuera de rango");
    }
    return this->inicio[posicion];
}

template <typename T>
void Vector<T>::push_back(const T& elemento) {
    // Si está lleno, se duplica la capacidad (2 la primera vez)
    if (this->fin == this->limite) {
        int n = this->vector_size();
        int nuevaCapacidad = (this->inicio == nullptr) ? 2 : this->vector_capacity() * 2;
        T* nuevo = new T[nuevaCapacidad];

        for (int i = 0; i < n; i++) {
            nuevo[i] = this->inicio[i];
        }

        delete[] this->inicio;
        this->inicio = nuevo;
        this->fin = this->inicio + n;
        this->limite = this->inicio + nuevaCapacidad;
    }
    *this->fin = elemento;
    this->fin++;
}

template <typename T>
void Vector<T>::buscar(int campo, const std::string& valor) {
    bool encontrado = false;

    // Muestra todos los elementos que coinciden
    for (int i = 0; i < this->vector_size(); i++) {
        if (this->inicio[i].coincide(campo, valor)) {
            this->inicio[i].mostrar();
            encontrado = true;
        }
    }

    if (!encontrado) {
        std::cout << "No se ha encontrado ningun resultado" << std::endl;
    }
}

template <typename T>
T* Vector<T>::localizar(int campo, const std::string& valor) {
    // Devuelve la dirección del elemento guardado, no una copia
    for (int i = 0; i < this->vector_size(); i++) {
        if (this->inicio[i].coincide(campo, valor)) {
            return &this->inicio[i];
        }
    }
    return nullptr;
}

#endif // STREAMING_VECTOR_CPP
