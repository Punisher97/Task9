#include "CutSquare.h"

CutSquare::CutSquare(double side, double cut_side)
    : Figure(), Square(side), FixedCut(cut_side) {}

CutSquare::~CutSquare() {}

double CutSquare::area() const {
    double result = Square::area() - cut_area();
    if (result < 0.0) {
        return 0.0;
    }
    return result;
}

void CutSquare::print() const {
    print_basic();
    std::cout << "Я квадрат с фиксированным квадратным вырезом. Сторона = "
              << get_side() << ". Сторона выреза = " << get_cut_side()
              << ". Площадь = " << area() << "." << std::endl;
}
