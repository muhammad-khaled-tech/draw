#ifndef CIRCLE_HPP
#define CIRCLE_HPP

#include "Point.hpp"

class Circle {
    Point center;
    int radius;

public:
    Circle();
    Circle(int m, int n, int r);

    void draw();
};

#endif