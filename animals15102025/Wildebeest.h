#pragma once
#include "Herbivore.h"

class Wildebeest : public Herbivore 
{
public:
    Wildebeest(int weight = 50) : Herbivore(weight) {}
    void EatGrass() 
    {
        Weight += 10;
    }
    void Print() const 
    {
        cout << "Wildebeest, weight: " << Weight << endl;
    }
};
