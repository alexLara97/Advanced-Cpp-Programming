#include <iostream>
#include <map>

int main() {
    std::map<std::string, int> ages;

    ages["Mike"] = 40; // Las claves deben ser unicas
    ages["Paul"] = 60;
    ages["Alex"] = 27;



    std::cout << ages["Alex"] << std::endl;

    std::cout << ages["Carol"] << std::endl; // Devolvera un 0

    // Iteracion dentro de un map
    for(std::map<std::string, int>::iterator it=ages.begin(); it!=ages.end(); it++){
        std::cout << it->first << ": " << it->second << std::endl;
    }
    // Otra forma
    for(std::map<std::string, int>::iterator it=ages.begin(); it!=ages.end(); it++){
        std::pair<std::string, int> age = *it;
        std::cout << age.first << ": " << age.second << std::endl;
    }

    // Por tanto otra forma de agregar al map es con pair
    std::pair<std::string, int> addToMap("Peter", 100);
    ages.insert(addToMap);
    // tambien mas directo --> ages.insert(std::pair<std::string, int> addToMap("Peter", 100));
    // Tambien ages.insert(make_pair("Peter", 100));
    if(ages.find("Alex") != ages.end()){
        // Cuando ejecutamos el ages.find("Alex"), si existe nos da un iterador que apunta a eso, lo mismo en ages.end()
        std::cout << "Key found" << std::endl;
    }
    else {
        std::cout << "Key not found" << std::endl;
    }

    return 0;
}