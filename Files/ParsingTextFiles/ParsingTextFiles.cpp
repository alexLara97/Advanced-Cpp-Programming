#include <iostream>
#include <fstream>

int main() {

    std::string filename = "stats.txt";
    std::ifstream input;

    input.open(filename);

    if (!input.is_open()){
        return 1;
    }

    while (input) {
        std::string line;
        
        std::getline(input, line, ':'); // En line se alamacena la linea del texto tal cual


        int population;
        input >> population;

        // input.get(); // Esto sirve para descartar el caracter de salto de linea
        input >> std::ws; // Con esto defimos que leamos cualquier espacio en blanco que haya

        if (!input) {
            break;
        }

        std::cout << line << "---" << population << std::endl;
    }

    input.close();

    return 0;
}