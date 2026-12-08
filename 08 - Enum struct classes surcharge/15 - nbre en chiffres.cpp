#include <cstdlib>
#include <iostream>
#include <vector>

using namespace std;

enum class Chiffre { ZERO,  UN,  DEUX,  TROIS,  QUATRE,  CINQ,  SIX,  SEPT,  HUIT,  NEUF };

/** @brief Convertir un entier positif ou nul en un vecteur de chiffres. */
vector<Chiffre> nbreToEnums() {

}

/** @brief Afficher les chiffres du vecteur en toutes lettres ; compléter les paramètres de l’opérateur. */
ostream& operator<<() {

}

int main() {
    cout << nbreToEnums(123);
    return EXIT_SUCCESS;
}
