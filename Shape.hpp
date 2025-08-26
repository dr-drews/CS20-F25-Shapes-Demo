#pragma once
#include <string>

// any class with at least one "pure virtual function"
// is an "abstract class" -- we can't make Shape OBJECTS.
class Shape {
public:
    virtual float getArea() const = 0; // virtual ... = 0; "pure virtual function"
    virtual float getPerimeter() const = 0;
    virtual std::string toString() const = 0;
};

// because it's abstract, we don't need a Shape.cpp
// -- we're not defining any functions