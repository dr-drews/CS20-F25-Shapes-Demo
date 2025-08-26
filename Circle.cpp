#include "Circle.hpp"

Circle::Circle(float radius) {
    // radius is the name of a local variable AND a member variable
    this->radius = radius; // sets the member variable to the value of the local variable
}

float Circle::getArea() const {
    return radius * radius * 3.14;
}

float Circle::getPerimeter() const {
    return radius * 2 * 3.14;
}

std::string Circle::toString() const { // only needed "override" in the declaration
    std::string msg = "Circle(";
    msg += std::to_string(radius);
    msg += ")";
    return msg;
}