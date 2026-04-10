#include "Figure.h"

int Figure::next_id = 1;

Figure::Figure() : id(next_id++) {}

Figure::~Figure() {}

int Figure::get_id() const {
    return id;
}

void Figure::print_basic() const {
    std::cout << "ID фигуры: " << id << ". ";
}
