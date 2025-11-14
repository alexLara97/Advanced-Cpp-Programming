#include <iostream>
#include <list> // La diferencia con los vectores es que puede insertar elementos en una lista al principio o en el medio de la lista, mientras que en los vectores está restringido a hacerlo solo al final
// Ya que los elementos de un vector se van apilando de forma consecutiva en memoria (Es por ello por lo que es muy facil acceder a sus elementos con un índice) 
// En las listas constiene los nodos que alamacenan cada elemento, y estos nodos están vinculados entre sí mediante punteros, por tanto un nodo en la lista tiene un puntero al elemento anterior y también un puntero al siguiente nodo
int main() {

    std::list<int> numbers;

    numbers.push_back(1);
    numbers.push_back(2);
    numbers.push_back(3);
    numbers.push_front(0);

    std::list<int>::iterator it = numbers.begin();
    it++;
    numbers.insert(it, 100);
    std::cout << "Element: " << *it << std::endl;

    std::list<int>::iterator eraseIt = numbers.begin();
    eraseIt++;
    eraseIt = numbers.erase(eraseIt);
    std::cout << "Element: " << *eraseIt << std::endl;

     for(std::list<int>::iterator it=numbers.begin(); it != numbers.end(); it++){
        if(*it == 2) {
            numbers.insert(it, 1234);
        }
        if(*it == 1){
            it = numbers.erase(it); //Se asigan a it ya que el it cuando se hace el erase se queda invalidado y hay que reasignarlo
        }
        else {
            it++;
        }
    }

    for(std::list<int>::iterator it=numbers.begin(); it != numbers.end(); it++){
        std::cout << *it << std::endl;
    }

    return 0;
}