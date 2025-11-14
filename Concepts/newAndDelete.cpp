#include <iostream>

void ejemplo1() {
    int* p = new int; // Reserva un int en el heap
    *p = 42; // Asignamos un valor
    std::cout << *p << std::endl;  // Muestramos el valor

    delete p; // Libera la memoria del int, si no haces el delete tendrás una fuga de memoria
}

void ejemplo2() {
    int* arr = new int[5]; // Reservas 5 enteros en el heap

    for (int i=0; i < 5; ++i) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;

    delete[] arr;  // importante: liberar con delete[]
}