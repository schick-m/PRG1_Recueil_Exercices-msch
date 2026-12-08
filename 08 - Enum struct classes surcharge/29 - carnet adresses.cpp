#include <cstdlib>
#include <iostream>
#include <string>
#include <array>

using namespace std;

struct Date {
    int jour;
    int mois;
    int annee;
};

/** @brief Représenter une personne avec son prénom, son nom et sa date. */
struct Personne {

};

/** @brief Afficher une date ; compléter les paramètres. */
ostream& operator<<() {

}

/** @brief Afficher une personne ; compléter les paramètres. */
ostream& operator<<() {

}

/** @brief Afficher le carnet d’adresses ; compléter les paramètres. */
ostream& operator<<() {

}

int main() {
    array<Personne, 4> carnet {Personne{"Jean",   "Veuxplus", Date{ 7,  4, 1975}},
                               Personne{"Alain",  "Verse",    Date{21, 12, 2018}},
                               Personne{"Justin", "Ptipeu",   Date{ 1,  8, 2023}},
                               Personne{"Rémi",   "Fasol",    Date{17,  5, 1957}}};

    cout << carnet << endl;

    cout << carnet << endl;
    return EXIT_SUCCESS;
}
