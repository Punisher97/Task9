#ifndef CUTCIRCLE_H
#define CUTCIRCLE_H

#include "Circle.h"
#include "FixedCut.h"

class CutCircle : public Circle, public FixedCut {
public:
    CutCircle(double radius = 2.0, double cut_side = 1.0);
    virtual ~CutCircle();

    virtual double area() const;
    virtual void print() const;
};

#endif
