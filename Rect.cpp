#include <iostream>
#include "Rect.hpp"

using namespace std;

Rect::Rect() : ul(), lr() {
    // cout << "At Rect Const." << endl;
}

Rect::Rect(int x1, int y1, int x2, int y2) : ul(x1, y1), lr(x2, y2) {
    // cout << "At Rect Const." << endl;
}

void Rect::draw() {
    cout << "Drawing Rectangle from (" << ul.getX() << "," << ul.getY() 
         << ") to (" << lr.getX() << "," << lr.getY() << ")" << endl;
}