#ifndef LINE_HPP
#define LINE_HPP

#include "Point.hpp"

class Line {
    Point start;
    Point end;

public:
    Line();
    Line(int x1, int y1, int x2, int y2);
    Line(Point p1, Point p2);

    void draw();
};

#endif