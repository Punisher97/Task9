#ifndef FIGURE_H
#define FIGURE_H

#include <iostream>

class Figure {
protected:
    int id;
    static int next_id;

    void print_basic() const;

public:
    Figure();
    virtual ~Figure();

    int get_id() const;

    virtual double area() const = 0;
    virtual void print() const = 0;
};

#endif
