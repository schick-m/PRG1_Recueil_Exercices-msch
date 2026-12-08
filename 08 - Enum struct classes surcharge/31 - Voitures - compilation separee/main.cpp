#include <cstdlib>
#include <iostream>
#include "Voiture.h"

using namespace std;

int main() {

    double prixEssence = 1.7;   // en Frs par litre
    afficherPrixEssence(prixEssence);

    prixEssence = 1.95;
    afficherPrixEssence(prixEssence);

    Voiture v(52, 6.7);

    afficherVoiture(v);
    afficherCoutTrajet(v.effectuerTrajet(1000, prixEssence));
    afficherVoiture(v);
    afficherCoutTrajet(v.effectuerTrajet(200, prixEssence));
    afficherVoiture(v);

    return EXIT_SUCCESS;
}
