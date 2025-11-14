#include <iostream>
#include <map>

class Person {
private:
    std::string name;
    int age;
public:
    Person(): name(""), age(0) { 
    }
    Person(const Person &other) {
        std::cout << "Copy constructor runnig!" << std::endl;
        name = other.name;
        age = other.age;
    }

    Person(std::string name, int age) :
        name(name), age(age) {
        }
    void print() {
        std::cout << name << ": " << age << std::endl;
    }
};

int main() {
    std::map<int, Person> people;

    people[0] = Person("Mike", 40);
    people[1] = Person("Paul", 60);
    people[2] = Person("Alex", 27);

    for(std::map<int, Person>::iterator it=people.begin(); it!=people.end();it++) {
        std::cout << it->first << ": " << std::flush;
        it->second.print();
    }

    return 0;
}