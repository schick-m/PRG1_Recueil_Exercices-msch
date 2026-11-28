#include <iostream>
#include <cstdlib>
#include <string>
#include <cctype>
using namespace std;

/** @brief Saisir un prénom et un nom sans espace ; former l’acronyme avec leurs initiales et la dernière lettre du nom, en majuscules. */
int main() {
    string prenom, nom;
    cout << "Entrez votre prenom et votre nom : ";
    cin >> prenom >> nom;

    string acronym;
    acronym = {
        static_cast<char>(toupper(prenom.front())),
        static_cast<char>(toupper(nom.front())),
        static_cast<char>(toupper(nom.back()))
    };

    cout << "Votre prenom est    : " << prenom << endl;
    cout << "Votre nom est       : " << nom << endl;
    cout << "Votre acronyme est  : " << acronym << endl;

    return EXIT_SUCCESS;
}
