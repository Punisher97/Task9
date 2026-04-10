#ifndef FIXEDCUT_H
#define FIXEDCUT_H

#include "Figure.h"

class FixedCut : virtual public Figure {
protected:
    double cut_side;

    double cut_area() const;

public:
    explicit FixedCut(double cut_side = 1.0);
    virtual ~FixedCut();

    double get_cut_side() const;
};

#endif
