#ifndef EX08_31_VOITURE_H
#define EX08_31_VOITURE_H

#include <iostream>
#include <string>

/** @brief Déclarer la voiture et les fonctions d’affichage ; compléter les paramètres. */
class Voiture {
public:
    Voiture();
    double getCapaciteReservoir();
    double getConsommationMoyenne();
    double getNbLitresRestants();
    double effectuerTrajet();

private:

};

void afficherPrixEssence();
void afficherVoiture();
void afficherCoutTrajet();

#endif
