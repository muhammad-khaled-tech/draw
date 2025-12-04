#include <iostream>
#include "Circle.hpp"

using namespace std;

Circle::Circle() : center() {
    radius = 0;
}

Circle::Circle(int m, int n, int r) : center(m, n) {
    radius = r;
}

void Circle::draw() {
    cout << "Drawing Circle at (" << center.getX() << "," << center.getY() 
         << ") with radius " << radius << endl;
}