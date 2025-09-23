#include "SquareC.hpp"

SquareC::SquareC(float side)
    : r(side, side) {
    // nothing else to do
}

float SquareC::getArea() const {
    return r.getArea();
}

float SquareC::getPerimeter() const {
    return r.getPerimeter();
}

std::string SquareC::toString() const {
    std::string msg = "Square(";
    msg += std::to_string(r.getWidth());
    msg += ")";
    return msg;
}