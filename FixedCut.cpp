#include "FixedCut.h"

FixedCut::FixedCut(double cut_side) : cut_side(cut_side) {}

FixedCut::~FixedCut() {}

double FixedCut::get_cut_side() const {
    return cut_side;
}

double FixedCut::cut_area() const {
    return cut_side * cut_side;
}
