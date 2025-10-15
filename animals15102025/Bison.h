#pragma once
#include "Herbivore.h"

class Bison : public Herbivore 
{
public:
    Bison(int weight = 80) : Herbivore(weight) {}
    void EatGrass()  
    {
        Weight += 10;
    }
    void Print() const 
    {
        cout << "Bison, weight: " << Weight << endl;
    }
};
