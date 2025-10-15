#pragma once
#include "Carnivore.h"

class Lion : public Carnivore
{
public:
    Lion(int power = 70) : Carnivore(power) {}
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
        cout << "Lion, power: " << Power << endl;
    }
};
