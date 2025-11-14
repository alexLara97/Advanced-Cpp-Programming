#include <iostream>

// el uso aqui del pragma se encarga de controlar la alineación de la memoria de la estructura Person
// Estas forzando al compilador a miniminar el espacio que ocupa la estructura en memoria
#pragma pack(push, 1)

struct Person
{
    char name[50];
    int age; // 4 bytes
    double weight;  // 8 bytes
};

#pragma pack(pop)

int main() {

    std::cout << sizeof(Person) << std::endl; // Se ve cuantos bytes tiene

    return 0;
}