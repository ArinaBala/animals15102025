#pragma once
#include "Continent.h"

class Africa : public Continent 
{
public:
    void Print() const override 
    {
        cout << "Continent: Africa" << endl;
    }
};
