#pragma once // include guards (but without the ifndef nonsense)

#include <string>

class Rectangle {
private:
    float width;
    float height;
public:
    Rectangle(float w = 1, float h = 1); // default values, can be called without them
    float getArea() const; // const = promising this function won't modify any variables
    float getPerimeter() const;
    std::string toString() const;
};