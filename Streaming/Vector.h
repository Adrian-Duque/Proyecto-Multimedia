#ifndef STREAMING_VECTOR_H
#define STREAMING_VECTOR_H

#include <string>

template <typename T>
class Vector {
private:
    T* inicio; // apunta al primer elemento del bloque reservado
    T* fin;    // apunta al primer hueco libre (uno después del último ocupado)
    T* limite; // apunta al primer bloque después del último reservado

public:
    Vector();
    Vector(const Vector<T>& otro);
    Vector<T>& operator=(const Vector<T>& otro);
    ~Vector();

    int vector_size() const;
    int vector_capacity() const;
    T* begin() const;
    T* end() const;

    T& operator[](int posicion);
    void push_back(const T& elemento);

    // Métodos añadidos: T debe tener coincide(int, const std::string&) const y mostrar() const
    void buscar(int campo, const std::string& valor);
    T* localizar(int campo, const std::string& valor);
};

// Al ser una plantilla, las definiciones del .cpp deben ser visibles al incluir el .h
#include "Vector.cpp"

#endif // STREAMING_VECTOR_H
