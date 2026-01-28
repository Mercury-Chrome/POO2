#include "Cercle.h"

Cercle::Cercle(double r) : radius(r) {}

double Cercle::getRadius() const {
    return radius;
}

void Cercle::setRadius(double r) {
    radius = r;
}

double Cercle::calculateArea() const {
    return radius * radius * M_PI;
}

double Cercle::calculatePerimeter() const {
    return 2 * M_PI * radius;
}
double Cercle::calculateDiameter() const {
    return 2 * radius;
}
