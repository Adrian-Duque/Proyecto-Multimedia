//
// Created by adrian on 03/11/2026.
//

#ifndef INC_PROYECTO_STREAMING_VECTOR_H
#define INC_PROYECTO_STREAMING_VECTOR_H
#include <string>

// El Vector se representa con tres punteros (UF3, apartado 3.1):
//   inicio -> primer elemento
//   fin    -> primera posicion libre, justo despues del ultimo elemento
//   limite -> primera posicion despues del final de la capacidad reservada
// El tamano y la capacidad no se guardan: se calculan restando punteros.
template <typename T>
class Vector {
private:
    T* inicio;
    T* fin;
    T* limite;
public:
    Vector();
    Vector(const Vector<T>& otro);                  // constructor de copia (copia profunda)
    Vector<T>& operator=(const Vector<T>& otro);    // asignacion por copia
    ~Vector();

    int vector_size() const;        // fin - inicio
    int vector_capacity() const;    // limite - inicio
    T* begin() const;               // inicio
    T* end() const;                 // fin

    T& operator[](int posicion);    // la posicion debe estar entre 0 y vector_size() - 1
    void push_back(const T& elemento);

    //Metodos nuevos del proyecto. T debe tener coincide(campo, valor) y mostrar()
    void buscar(int campo, const std::string& valor);
    T* localizar(int campo, const std::string& valor);  //primer elemento que coincide o nullptr
};


#endif //INC_PROYECTO_STREAMING_VECTOR_H
