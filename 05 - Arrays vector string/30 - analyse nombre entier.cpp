#include <iostream>
#include <cstdlib>
#include <string>
using namespace std;

/** @brief Avec string uniquement, afficher le nombre de chiffres et les chiffres extrêmes d’un entier >= 0 saisi correctement. */
int main() {
    int nombre;
    cin >> nombre;

    string saisie = to_string(nombre);
    cout << "Nombre de chiffres : " << saisie.length() << endl;
    cout << "Premier chiffre : "    << saisie.front()  << endl;
    cout << "Dernier chiffre : "    << saisie.back()   << endl;
    return EXIT_SUCCESS;
}
