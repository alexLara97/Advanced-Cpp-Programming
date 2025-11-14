#include <iostream>
#include <vector>
#include <string>
#include <stdexcept> // Necesario para std::out_of_range

int main() {
    std::vector<std::string> strings;

    strings.push_back("one");
    strings.push_back("two");
    strings.push_back("three");

    // ⚠️ Corrección del error de índice:
    // Reemplazamos el elemento en el índice 2 (tercer elemento)
    strings[2] = "dog"; 
    
    // Opcional: Usar at() para un acceso seguro (comprueba el límite)
    try {
        strings.at(3) = "cat"; // Esto lanzará una excepción, demostrando la seguridad
    } catch (const std::out_of_range& e) {
        std::cout << "\n¡ERROR! Acceso fuera de límites detectado por .at(): " << e.what() << std::endl;
    }
    
    std::cout << "\n--- Vector de tamaño: " << strings.size() << " ---" << std::endl;

    // 1. 🔄 Bucle Estándar (Basado en Índice - C-style)
    // Útil si necesitas el índice explícitamente.
    std::cout << "\n1. Iteracion con Indice (C-style):" << std::endl;
    for (size_t i = 0; i < strings.size(); i++) { // Es mejor usar size_t para índices
        std::cout << strings[i] << " (Indice: " << i << ")" << std::endl;
    }

    // 2. 🚶 Iteradores Estándar (La forma universal de la STL)
    // Esencial para algoritmos STL y contenedores sin acceso aleatorio (como std::list).
    std::cout << "\n2. Iteracion con Iteradores (STL Universal):" << std::endl;
    // La forma moderna de declarar el iterador es usando 'auto'
    for (auto it = strings.begin(); it != strings.end(); it++) {
        std::cout << *it << std::endl; // Hay que desreferenciar el iterador (*)
    }

    // 3. ✨ Bucle Basado en Rango (Range-Based For Loop - El más recomendado)
    // El más limpio y seguro para simplemente recorrer y leer elementos.
    std::cout << "\n3. Iteracion Basada en Rango (C++ Moderno):" << std::endl;
    for (const std::string& s : strings) { // Usamos 'const &' para evitar copias
        std::cout << s << std::endl;
    }
    
    // Ejemplo de Bucle Basado en Rango para MODIFICAR elementos:
    std::cout << "\nModificando elementos con Bucle Basado en Rango (usando &):" << std::endl;
    for (std::string& s : strings) { // Usamos '&' para obtener una referencia
        s += "!"; // Modificamos el elemento original
        std::cout << s << std::endl;
    }

    return 0;
}