#include <cstdlib>
#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

/** @brief Modéliser une voiture, sa consommation et son réservoir. */
class Voiture {
public:
    /** @brief Fixer la capacité et la consommation à la construction. */
    Voiture() {

    }

    /** @brief Retourner la capacité du réservoir. */
    double getCapaciteReservoir() {

    }

    /** @brief Retourner la consommation moyenne. */
    double getConsommationMoyenne() {

    }

    /** @brief Retourner la quantité de carburant restante. */
    double getNbLitresRestants() {

    }

    /** @brief Mettre à jour le réservoir et retourner le coût du trajet selon la distance et le prix de l’essence. */
    double effectuerTrajet() {

    }

private:

};

/** @brief Afficher le prix de l’essence. */
void afficherPrixEssence() {

}

/** @brief Afficher la capacité, la consommation et le carburant restant. */
void afficherVoiture() {

}

/** @brief Afficher le coût du trajet. */
void afficherCoutTrajet() {

}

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
