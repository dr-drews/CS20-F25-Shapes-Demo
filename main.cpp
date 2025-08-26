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
    Shape* shapes[5]; // array of POINTERS is ok
    shapes[0] = new Rectangle(10, 5);
    shapes[1] = new Rectangle(3, 4);
    shapes[2] = new Rectangle;
    shapes[3] = new Square(4);
    shapes[4] = new Circle(100);

    for (Shape *p : shapes) {
        shapeInfo(*p);
    }
    return 0;
}

void shapeInfo(const Shape &r) {
    cout << r.toString() << endl;
    cout << "Area: " << r.getArea() << endl;
    cout << "Perimeter: " << r.getPerimeter() << endl;
    cout << endl;
}