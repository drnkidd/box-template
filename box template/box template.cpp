#include "box.h"
#include <string>
#include <iostream>

int main()
{
    setlocale(LC_ALL, "RU");

    Box<int> intBox(100);
    Box<double> doubleBox(55.5555);
    Box<std::string> stringBox("Привет");

    std::cout << "int: " << intBox.get() << std::endl;
    std::cout << "double: " << doubleBox.get() << std::endl;
    std::cout << "string: " << stringBox.get() << std::endl;

    return 0;
}