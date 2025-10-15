#pragma once
#include "Carnivore.h"

class Wolf : public Carnivore 
{
public:
    Wolf(int power = 50) : Carnivore(power) {}
    void Eat(Herbivore* h)
    {
        if (Power > h->GetWeight())
        {
            Power += 10;
        }
        else
        {
            Power -= 10;
        }
    }
    void Print() const 
    {
        cout << "Wolf, power: " << Power << endl;
    }
};
