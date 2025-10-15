#pragma once
#include "Herbivore.h"
#include "Carnivore.h"

class AnimalWorld 
{
public:
    void MealsHerbivores(Herbivore* h);
    void NutritionCarnivores(Carnivore* c, Herbivore* h);
};
