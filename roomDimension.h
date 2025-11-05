#pragma once

#include <iostream>
using namespace std;
class roomDimension
{
private:
    double length, width;

public:
    roomDimension() : length(0), width(0) {}
    ~roomDimension() {}
    roomDimension(double l, double w)
    {
        length = l;
        width = w;
    }
    double getArea() const
    {
        return length * width;
    }
};
