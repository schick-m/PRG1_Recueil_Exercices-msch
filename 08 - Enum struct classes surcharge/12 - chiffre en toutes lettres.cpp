#include <cstdlib>
#include <iostream>

using namespace std;

enum class Chiffre {ZERO, UN, DEUX, TROIS, QUATRE, CINQ, SIX, SEPT, HUIT, NEUF};

/** @brief Retourner le chiffre suivant avec un passage circulaire de NEUF à ZERO. */
Chiffre next() {

}

/** @brief Afficher le chiffre en toutes lettres. */
void afficher() {

}

int main() {
    Chiffre a = Chiffre::CINQ;
    Chiffre b = next(a);
    afficher(a);
    cout << (a < b ? " < " : " >= ");	   // CINQ < SIX
    afficher(b);

    return EXIT_SUCCESS;
}
