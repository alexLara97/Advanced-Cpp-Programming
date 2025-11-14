#include <iostream>
#include <exception>

class MyException: public std::exception {
public:
    virtual const char* what() const throw() {
        return "Something had happened!";
    }
};

class MyExceptionModernVersion final : public std::exception {
public:
    // 1. Usar noexcept en lugar de throw()
    // 2. Usar override para claridad y seguridad
    const char* what() const noexcept override {
        return "Something had happened!";
    }
    
    // Opcional: Se puede usar 'final' para indicar que no se puede heredar más de esta clase
};

class Text {
public:
    void goesWrong() {
        throw MyException();
    }
};

int main() {

    Text text;
    try {
        text.goesWrong();
    }
    catch(MyException &e) {
        std::cout << e.what() << std::endl;
    }

    return 0;
}