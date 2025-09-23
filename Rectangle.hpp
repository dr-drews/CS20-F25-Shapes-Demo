#pragma once // include guards (but without the ifndef nonsense)

#include "Shape.hpp"
#include <string>

class Rectangle : public Shape {
protected: // when inherited, becomes private
    float width;
    float height;
public:
    Rectangle(float w = 1, float h = 1); // default values, can be called without them
    virtual void setWidth(float w);
    virtual void setHeight(float h);
    virtual float getWidth() const { return width; }
    virtual float getArea() const override; // const = promising this function won't modify any variables
    virtual float getPerimeter() const override;
    virtual std::string toString() const override;
};