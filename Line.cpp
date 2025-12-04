#include <iostream>
#include "Line.hpp"

using namespace std;

Line::Line() : start(), end() {
    // cout << "At Line Const." << endl;
}

Line::Line(int x1, int y1, int x2, int y2) : start(x1, y1), end(x2, y2) {
    // cout << "At Line Const." << endl;
}

Line::Line(Point p1, Point p2) : start(p1), end(p2) {
}

void Line::draw() {
    cout << "Drawing Line from (" << start.getX() << "," << start.getY() 
         << ") to (" << end.getX() << "," << end.getY() << ")" << endl;
}