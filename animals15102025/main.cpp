#include <iostream>
#include "Africa.h"
#include "NorthAmerica.h"
#include "Wildebeest.h"
#include "Bison.h"
#include "Lion.h"
#include "Wolf.h"
#include "AnimalWorld.h"
using namespace std;

int main() {
    cout << "--- AFRICA ---" << endl;
    Africa africa;
    africa.Print();

    Wildebeest gnu;
    Lion lion;

    gnu.Print();
    lion.Print();

    AnimalWorld world;
    world.MealsHerbivores(&gnu);
    world.NutritionCarnivores(&lion, &gnu);

    gnu.Print();
    lion.Print();

    cout << "\n--- NORTH AMERICA ---" << endl;
    NorthAmerica america;
    america.Print();

    Bison bison;
    Wolf wolf;

    bison.Print();
    wolf.Print();

    world.MealsHerbivores(&bison);
    world.NutritionCarnivores(&wolf, &bison);

    bison.Print();
    wolf.Print();

    return 0;
}
