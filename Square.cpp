#include "Square.h"

Square::Square(double side) : side(side) {}

Square::~Square() {}

double Square::get_side() const {
    return side;
}

double Square::area() const {
    return side * side;
}

void Square::print() const {
    print_basic();
    std::cout << "Я квадрат. Сторона = " << side
              << ". Площадь = " << area() << "." << std::endl;
}
