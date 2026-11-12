//
// Created by adrian on 03/11/2026.
//

#include "Vector.h"

// Se crea vacio y sin capacidad reservada.
template <typename T>
Vector<T>::Vector() {
    this->inicio = nullptr;
    this->fin = nullptr;
    this->limite = nullptr;
}

// Copia profunda: el nuevo vector tiene su propio bloque de memoria con los mismos valores.
template <typename T>
Vector<T>::Vector(const Vector<T>& otro) {
    int capacidad = otro.vector_capacity();
    int tamano = otro.vector_size();

    if (capacidad == 0) {
        this->inicio = nullptr;
    } else {
        this->inicio = new T[capacidad];
        for (int i = 0; i < tamano; i++) {
            this->inicio[i] = otro.inicio[i];
        }
    }
    this->fin = this->inicio + tamano;
    this->limite = this->inicio + capacidad;
}

// Se reserva y rellena el bloque nuevo antes de liberar el antiguo.
template <typename T>
Vector<T>& Vector<T>::operator=(const Vector<T>& otro) {
    if (this != &otro) {
        int capacidad = otro.vector_capacity();
        int tamano = otro.vector_size();
        T* nuevosDatos = nullptr;

        if (capacidad > 0) {
            nuevosDatos = new T[capacidad];
            for (int i = 0; i < tamano; i++) {
                nuevosDatos[i] = otro.inicio[i];
            }
        }
        delete[] this->inicio;
        this->inicio = nuevosDatos;
        this->fin = nuevosDatos + tamano;
        this->limite = nuevosDatos + capacidad;
    }
    return *this;
}

template <typename T>
Vector<T>::~Vector() {
    delete[] this->inicio;
}

template <typename T>
int Vector<T>::vector_size() const {
    return this->fin - this->inicio;
}

template <typename T>
int Vector<T>::vector_capacity() const {
    return this->limite - this->inicio;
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
    return this->inicio[posicion];
}

// Si no queda sitio (fin == limite):
//   - si nunca se ha usado, se reservan 2 posiciones
//   - si se ha agotado la capacidad, se reserva el doble del tamano actual,
//     se copian los elementos, se libera el bloque antiguo y se recolocan los punteros
template <typename T>
void Vector<T>::push_back(const T& elemento) {
    if (this->fin == this->limite) {
        int tamano = vector_size();
        int nuevaCapacidad;
        if (this->inicio == nullptr) {
            nuevaCapacidad = 2;
        } else {
            nuevaCapacidad = tamano * 2;
        }

        T* nuevosDatos = new T[nuevaCapacidad];
        for (int i = 0; i < tamano; i++) {
            nuevosDatos[i] = this->inicio[i];
        }
        delete[] this->inicio;

        this->inicio = nuevosDatos;
        this->fin = nuevosDatos + tamano;
        this->limite = nuevosDatos + nuevaCapacidad;
    }
    *this->fin = elemento;
    this->fin++;
}

//Muestra todos los elementos que coinciden con el valor en el campo indicado.
//Si no hay ninguno, muestra un mensaje
template <typename T>
void Vector<T>::buscar(int campo, const std::string& valor) {
    //TODO: recorrer de inicio a fin, llamar a coincide() y mostrar()
}

//Devuelve la direccion del primer elemento que coincide (&inicio[i]) o nullptr.
//El puntero deja de ser valido si despues se hace push_back y el bloque se mueve
template <typename T>
T* Vector<T>::localizar(int campo, const std::string& valor) {
    //TODO: recorrer de inicio a fin y devolver &this->inicio[i] del primero que coincide
    return nullptr;
}
