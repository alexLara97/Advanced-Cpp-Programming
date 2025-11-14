#include <iostream>
#include <vector>

int main() {

    std::vector<std::string> strings;

    // Añadir elementos al vector
    strings.push_back("one");
    strings.push_back("two");
    strings.push_back("three");


    std::cout << strings.size() << std::endl;
    // Formas de navegar dentro de un vector
    for (int i=0; i<strings.size(); i++) {
        std::cout << strings[i] << std::endl;
    }
    
    // Forma mas profesional con iteradores
    // std::vector<std::string>::iterator it = strings.begin(); // Esto nos da un iterador que apunta al primer elemento en el vector
    // it++;
    // std::cout << *it << std::endl;
    // el string.end() Es justo despues del ultimo, no el ultimo como tal
    for (std::vector<std::string>::iterator it = strings.begin(); it != strings.end(); it++) {
        std::cout << *it << std::endl;
    }
    
    std::vector<std::string>::iterator it = strings.begin();
    it += 2;
    std::cout << *it << std::endl;
    return 0;
}
