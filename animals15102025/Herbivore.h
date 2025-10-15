#pragma once
#include <iostream>
using namespace std;

class Herbivore
{
protected:
    int Weight;
    bool Life;
public:
    Herbivore(int weight = 50) : Weight(weight), Life(true) {}
    virtual void EatGrass() = 0;
    int GetWeight() const 
    {
        return Weight;
    }
    bool IsAlive() const 
    {
        return Life; 
    }
    virtual void Print() const = 0;
};
