#include <iostream>
#include "Rectangle.hpp" // local files we include with quotes
using namespace std;

// const reference: don't make a copy of the rectangle, and don't modify it
void shapeInfo(const Rectangle &r);

int main() {
    Rectangle rect1(10, 5);
    Rectangle rect2(3, 4);
    Rectangle rect3;
    shapeInfo(rect1);
    shapeInfo(rect2);
    shapeInfo(rect3);
    return 0;
}

void shapeInfo(const Rectangle &r) {
    cout << r.toString() << endl;
    cout << "Area: " << r.getArea() << endl;
    cout << "Perimeter: " << r.getPerimeter() << endl;
}