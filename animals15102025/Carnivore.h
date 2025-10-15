#pragma once
#include "Herbivore.h"

class Carnivore
{
protected:
    int Power;
public:
    Carnivore(int power = 60) : Power(power) {}
    virtual void Eat(Herbivore* herb) = 0;
    virtual void Print() const = 0;
};
