#include "AnimalWorld.h"
#include <iostream>
using namespace std;

void AnimalWorld::MealsHerbivores(Herbivore* h)
{
    h->EatGrass();
}
void AnimalWorld::NutritionCarnivores(Carnivore* c, Herbivore* h)
{
    c->Eat(h);
}
