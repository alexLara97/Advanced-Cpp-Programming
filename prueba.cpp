#include <iostream>
#include <fstream>

double getMemoryUsage() {
    std::string memoryPath = "/proc/meminfo";
    std::fstream file;
    
    std::string key;
    long long memTotal = 0, memAvailable = 0;
    long long value;
    std::string unit;

    file.open(memoryPath);
    if (file.is_open()){
        while(file >> key >> value >> unit){
            
        }


        file.close();
    }
    else {
        return NULL;
    }

}