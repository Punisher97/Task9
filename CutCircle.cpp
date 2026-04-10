#include "CutCircle.h"

CutCircle::CutCircle(double radius, double cut_side)
    : Figure(), Circle(radius), FixedCut(cut_side) {}

CutCircle::~CutCircle() {}

double CutCircle::area() const {
    double result = Circle::area() - cut_area();
    if (result < 0.0) {
        return 0.0;
    }
    return result;
}

void CutCircle::print() const {
    print_basic();
    std::cout << "Я круг с фиксированным квадратным вырезом. Радиус = "
              << get_radius() << ". Сторона выреза = " << get_cut_side()
              << ". Площадь = " << area() << "." << std::endl;
}
