#pragma once
#include "Continent.h"

class NorthAmerica : public Continent
{
public:
    void Print() const override
    {
        cout << "Continent: North America" << endl;
    }
};
