#pragma once

#include "Rectangle.hpp"

// square inherits from Rectangle
class Square : public Rectangle {
    // note we have access to EVERYTHING in Rectangle,
    // even if not listed here
public:
    Square(float length);
    std::string toString() const override; // override is just to help you avoid mistakes
    virtual void setWidth(float w) override;
    virtual void setHeight(float h) override;
};