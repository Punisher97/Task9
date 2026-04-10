#ifndef CIRCLE_H
#define CIRCLE_H

#include "Figure.h"

class Circle : virtual public Figure {
protected:
    double radius;

public:
    explicit Circle(double radius = 1.0);
    virtual ~Circle();

    double get_radius() const;
    virtual double area() const;
    virtual void print() const;
};

#endif
