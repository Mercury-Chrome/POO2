#ifndef CERCLE_H
#define CERCLE_H

#include <cmath>

class Cercle {
    private:
        double radius;
    
    public:
        Cercle(double r);
        double getRadius() const;
        void setRadius(double r);
        double calculateArea() const;
        double calculatePerimeter() const;
        double calculateDiameter() const;
};

#endif // CERCLE_H
