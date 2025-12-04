#ifndef PICTURE_HPP
#define PICTURE_HPP

#include "Circle.hpp"
#include "Rect.hpp"
#include "Line.hpp"

class Picture {
    int cNum;
    int rNum;
    int lNum;

    Circle *pCircles;
    Rect   *pRects;
    Line   *pLines;

public:
    Picture();
    Picture(int cn, int rn, int ln, Circle *pC, Rect *pR, Line *pL);

    void setCircles(int cn, Circle *cptr);
    void setRects(int rn, Rect *rptr);
    void setLines(int ln, Line *lptr);

    void paint();
};

#endif