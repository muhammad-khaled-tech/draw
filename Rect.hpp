#ifndef RECT_HPP
#define RECT_HPP

#include "Point.hpp"

class Rect {
    Point ul; // upper left
    Point lr; // lower right

public:
    Rect();
    Rect(int x1, int y1, int x2, int y2);

    void draw();
};

#endif