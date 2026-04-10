#include "Circle.h"

const double PI_VALUE = 3.14159265358979323846;

Circle::Circle(double radius) : radius(radius) {}

Circle::~Circle() {}

double Circle::get_radius() const {
    return radius;
}

double Circle::area() const {
    return PI_VALUE * radius * radius;
}

void Circle::print() const {
    print_basic();
    std::cout << "Я круг. Радиус = " << radius
              << ". Площадь = " << area() << "." << std::endl;
}
