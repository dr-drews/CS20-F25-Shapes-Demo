#include <iostream>
#include "Rectangle.hpp" // local files we include with quotes
#include "Square.hpp"
#include "Shape.hpp"
#include "Circle.hpp"
using namespace std;

// const reference: don't make a copy of the rectangle, and don't modify it
void shapeInfo(const Shape &r);

int main() {
    // Shape myShape; // we CANNOT do this, because Shape is abstract
    Rectangle rect1(10, 5);
    Rectangle rect2(3, 4);
    Rectangle rect3;
    Square s(4);
    Circle c(100);
    shapeInfo(rect1);
    shapeInfo(rect2);
    shapeInfo(rect3);
    shapeInfo(s);
    shapeInfo(c);
    return 0;
}

void shapeInfo(const Shape &r) {
    cout << r.toString() << endl;
    cout << "Area: " << r.getArea() << endl;
    cout << "Perimeter: " << r.getPerimeter() << endl;
    cout << endl;
}