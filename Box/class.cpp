#include <iostream>
#include <string>

template <typename T>
class Box {
private:
    T value;  

public:

    Box(const T& initialValue) : value(initialValue) {}

    Box() : value(T()) {}

    void set(const T& newValue) {
        value = newValue;
    }

    T get() const {
        return value;
    }
};

int main() {

    Box<int> intBox(42);
    std::cout << "Int box value: " << intBox.get() << std::endl;

    intBox.set(100);
    std::cout << "Int box after set: " << intBox.get() << std::endl;

    Box<double> doubleBox(3.14159);
    std::cout << "Double box value: " << doubleBox.get() << std::endl;

    Box<std::string> stringBox("Hello, World!");
    std::cout << "String box value: " << stringBox.get() << std::endl;

    Box<char> charBox;
    charBox.set('A');
    std::cout << "Char box value: " << charBox.get() << std::endl;

    return 0;
}