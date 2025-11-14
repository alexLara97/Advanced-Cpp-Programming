#include <iostream>
#include <fstream>

// el uso aqui del pragma se encarga de controlar la alineación de la memoria de la estructura Person
// Estas forzando al compilador a miniminar el espacio que ocupa la estructura en memoria
#pragma pack(push, 1)

struct Person
{
    char name[50];
    int age; // 4 bytes
    double height;  // 8 bytes
};

#pragma pack(pop)

int main() {
    // Construir un fichero bianrio .bin 

    Person someone = {"Frodo", 220, 0.8};
    std::string fileName = "test.bin";

    std::ofstream outputFile;

    outputFile.open(fileName, std::ios::binary); // Hay que indicarle que es binario ya que por defecto usa texto

    if (outputFile.is_open()){

        // 
        outputFile.write(reinterpret_cast<char *>(&someone), sizeof(Person));

        outputFile.close();
    }
    else {
        std::cout << "Could not create file:" + fileName;
    }

    // Leer el fichero binario .bin
    Person someoneElse = {};

    std::ifstream inputFile;

    inputFile.open(fileName, std::ios::binary);

    if (inputFile.is_open()){

        inputFile.read(reinterpret_cast<char *>(&someoneElse), sizeof(Person));

        inputFile.close();
    }
    else {
        std::cout << "Could not read file:" + fileName;
    }

    std::cout << someoneElse.name << ", " << someoneElse.age << ", " << someoneElse.height << std::endl;

    return 0;
}