#pragma once

#include "Shape.hpp"
#include "Rectangle.hpp"

class SquareC : public Shape {
private:
    Rectangle r; // use "composition" instead of inheriting from the rectangle
public:
    SquareC(float side = 1);
    virtual float getArea() const;
    virtual float getPerimeter() const;
    virtual std::string toString() const;
};