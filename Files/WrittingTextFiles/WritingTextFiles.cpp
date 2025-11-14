#include <iostream>
#include <fstream>

int main() {

    // std::ofstream outFile; // ofstream flujo de archivos de salida
    std::fstream outFile;

    std::string outFileName = "text.txt";

    // outFile.open(outFileName);
    outFile.open(outFileName, std::ios::out);

    if (outFile.is_open()) {
        outFile << "Hello there" << std::endl;
        outFile << "123" << std::endl;
        outFile.close();
    }
    else {
        std::cout << "Could not create file: " << outFileName << std::endl;
    }

    return 0;
}