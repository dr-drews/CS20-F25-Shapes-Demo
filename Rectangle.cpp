#include "Rectangle.hpp"

Rectangle::Rectangle(float w, float h) 
    : width(w), height(h) {
    // (note we don't repeat the default values)
    // the above is the same as below:
    // width = w;
    // height = h;
}

float Rectangle::getArea() const {
    // functions that begin with CLASS:: can access CLASS's private variables
    return width * height;
}

float Rectangle::getPerimeter() const {
    return width + width + height + height;
}

std::string Rectangle::toString() const {
    std::string msg = "Rectangle(";
    msg += std::to_string(width);
    msg += ", ";
    msg += std::to_string(height);
    msg += ")";
    return msg;
}

void Rectangle::setWidth(float w) {
    width = w;
}

void Rectangle::setHeight(float h) {
    height = h;
}