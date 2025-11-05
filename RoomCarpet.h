#pragma once
#include <iostream>
#include <iostream>
#include "roomDimension.h"
using namespace std;

class RoomCarpet
{
private:
    double cost, totalCost;
    roomDimension r;

public:
    RoomCarpet() : cost(0), totalCost(0) {}
    ~RoomCarpet() {}
    RoomCarpet(double c, roomDimension &r)
    {
        cost = c;
        this->r = r;
        totalCost = cost * r.getArea();
    }
    double getTotalCost() const { return totalCost; }
};
