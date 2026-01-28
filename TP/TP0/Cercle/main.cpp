#include <iostream>
#include "Cercle.h"

int main() {

    Cercle c(5.0);

    std::cout << "Radius : " << c.getRadius() << std::endl;
    std::cout << "Area : " << c.calculateArea() << std::endl;
    std::cout << "Perimeter : " << c.calculatePerimeter() << std::endl;
    std::cout << "Diameter : " << c.calculateDiameter() << "\n" << std::endl;
    
    c.setRadius(10.0);

    std::cout << "New Radius Value : " << 10.0 << std::endl;
    std::cout << "Radius : " << c.getRadius() << std::endl;
    std::cout << "Area : " << c.calculateArea() << std::endl;
    std::cout << "Perimeter : " << c.calculatePerimeter() << std::endl;
    std::cout << "Diameter : " << c.calculateDiameter() << std::endl;

    return 0;
}
