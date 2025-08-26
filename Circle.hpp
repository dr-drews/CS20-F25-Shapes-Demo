#pragma once

#include "Shape.hpp"

class Circle : public Shape {
private:
    float radius;
public:
    Circle(float radius = 1);
    virtual float getArea() const override;
    virtual float getPerimeter() const override;
    virtual std::string toString() const override;
};