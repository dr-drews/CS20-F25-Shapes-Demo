#include "Square.hpp"
using namespace std;

Square::Square(float length)
    : Rectangle(length, length) {
    // the first thing this constructor does 
    // is run Rectangle's constructor
    // -- There's nothing else I need to do!
}

std::string Square::toString() const { // only needed "override" in the declaration
    std::string msg = "Square(";
    msg += std::to_string(width);
    msg += ")";
    return msg;
}

void Square::setWidth(float w) {
    width = w;
    height = w;
}

void Square::setHeight(float h) {
    width = h;
    height = h;
}