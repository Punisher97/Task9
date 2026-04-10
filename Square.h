#ifndef SQUARE_H
#define SQUARE_H

#include "Figure.h"

class Square : virtual public Figure {
protected:
    double side;

public:
    explicit Square(double side = 1.0);
    virtual ~Square();

    double get_side() const;
    virtual double area() const;
    virtual void print() const;
};

#endif
