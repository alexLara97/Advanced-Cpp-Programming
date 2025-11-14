#include <iostream>

/*
Stack (pila)

Es una zona de memoria gestionada automáticamente por el sistema.

Se usa para:

Variables locales dentro de funciones.

Parámetros de función.

Direcciones de retorno (cuando se llama una función).

📌 Características:

Tamaño limitado y fijo (normalmente pocos MB).

Asignación y liberación automáticas (cuando sales de una función, la memoria se libera).

Muy rápido porque usa un esquema LIFO (Last In, First Out).

No requiere que el programador libere la memoria.
*/


void foo() {
    int x = 10; // variable en el stack
}
// al salir de foo(), x desaparece automáticamente

/*
Es una zona de memoria dinámica, controlada manualmente por el programador.

Se usa para:

Objetos o arrays cuyo tamaño no se conoce en tiempo de compilación.

Datos que deben persistir más allá del ámbito de una función.

📌 Características:

Tamaño mucho mayor que el stack.

Asignación y liberación manuales (malloc/free en C, new/delete en C++).

Más lento que el stack.

Si olvidas liberar la memoria → memory leak.
*/


int main() {

    // En C
    // int* ptr = malloc(sizeof(int) * 100); // 100 ints en el heap
    // ... usar ptr ...
    // free(ptr);

    // En C++
    int* p = new int[10];
    delete[] p;



    return 0;
}