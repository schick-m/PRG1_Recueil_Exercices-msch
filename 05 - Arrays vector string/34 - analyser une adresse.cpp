#include <iostream>
#include <cstdlib>
#include <string>
using namespace std;

string saisir_usr() {
    string texte;
    cout << "Entrez le nom et le numero de la rue : ";
    getline(cin, texte);
    return texte;
}

void afficher(const string& txt) {
    size_t position = txt.find_last_of(' ');

    cout << "Le nom de la rue est : " << txt.substr(0, position) << endl;
    cout << "Le no de la rue est  : " << txt.substr(position + 1) << endl;
}

/** @brief Saisir une adresse et séparer nom et numéro de rue ; ignorer le cas des noms contenant des chiffres. */
int main() {
    string adresse = saisir_usr();
    afficher(adresse);
    return EXIT_SUCCESS;
}
