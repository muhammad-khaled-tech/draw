#ifndef POINT_HPP
#define POINT_HPP

class Point {
    int x;
    int y;

public:
    Point();
    Point(int m, int n);

    void setX(int m);
    void setY(int n);
    int getX();
    int getY();
};

#endif