#include <iostream>
#include <vector>

int main() {

    std::vector < std::vector<int> > grid(3, std::vector<int>(4, 0));  // Matriz de 3 filas con 4 columnas y se inicializan todas a 0

    // grid[1].push_back(8); Las matrices no tienen porque ser simetricas y pueden ser adimensionales y tener una fila mas larga que otra

    for(int row=0; row<grid.size(); row++) {
        for(int col=0; col<grid[row].size(); col++){
            std::cout << grid[row][col] << std::flush;
        }
        std::cout << std::endl;
    }

    return 0;
}