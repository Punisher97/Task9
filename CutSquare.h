#ifndef CUTSQUARE_H
#define CUTSQUARE_H

#include "Square.h"
#include "FixedCut.h"

class CutSquare : public Square, public FixedCut {
public:
    CutSquare(double side = 2.0, double cut_side = 1.0);
    virtual ~CutSquare();

    virtual double area() const;
    virtual void print() const;
};

#endif
