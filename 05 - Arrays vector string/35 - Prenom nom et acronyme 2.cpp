#include <iostream>
#include <cstdlib>
#include <string>
#include <cctype>
using namespace std;

/** @brief Saisir un prénom et un nom sans espace ; former l’acronyme avec leurs initiales et la dernière lettre du nom, en majuscules. */
int main() {
    string prenom_nom;
    cout << "Entrez votre prenom et votre nom : ";
    getline(cin, prenom_nom);
    size_t position = prenom_nom.find(' ');
    string prenom = prenom_nom.substr(0, position);
    string nom = prenom_nom.substr(position + 1);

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
