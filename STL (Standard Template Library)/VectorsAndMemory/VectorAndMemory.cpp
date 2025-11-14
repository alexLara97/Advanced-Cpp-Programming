#include <iostream>
#include <vector>

using namespace std;

int main() {
    vector<double> numbers(0); // Poniendo el segundo elemento decimos que los 20 elementos que inicializamos a 1
    cout << "Size: " << numbers.size() << endl;
    
    int capacity = numbers.capacity();
    cout << "Capacity: " << capacity << endl;
    for (int i=0; i<10000; i++) {

        if (numbers.capacity() != capacity) {
            capacity = numbers.capacity();
            cout << "Capacity: " << capacity << endl;
        }

        numbers.push_back(i);
    }

    numbers.resize(100); // Cambia el dimensionado del vector
    cout << numbers[2] << endl;
    cout << "Size: " << numbers.size() << endl;
	cout << "Capacity: " << numbers.capacity() << endl;

    numbers.clear();
    cout << "Size: " << numbers.size() << endl;
	cout << "Capacity: " << numbers.capacity() << endl;

    return 0;
}

// La capacidad no es lo mismo que el tamaño, es el tamaño de la matriz interna que ha reservado el vector