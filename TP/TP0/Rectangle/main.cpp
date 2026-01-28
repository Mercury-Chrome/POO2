#include <iostream>
#include "Rectangle.h"

int main() {
    Rectangle rect(5.0, 3.0);

    std::cout << "Length: " << rect.getLength() << std::endl;
    std::cout << "Width: " << rect.getWidth() << std::endl;
    std::cout << "Area: " << rect.calculateArea() << std::endl;
    std::cout << "Perimeter: " << rect.calculatePerimeter() << std::endl;

    rect.setLength(10.0);
    rect.setWidth(10.0);

    std::cout << "Length : " << rect.getLength() << std::endl;
    std::cout << "Width : " << rect.getWidth() << std::endl;

    return 0;
}
