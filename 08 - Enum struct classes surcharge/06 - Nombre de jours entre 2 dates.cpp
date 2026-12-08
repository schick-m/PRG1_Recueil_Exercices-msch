#include <cstdlib>
#include <iostream>
#include <string>

using namespace std;

struct Date {
    int jour;
    int mois;
    int annee;
};

/** @brief Associer un entier à la date en comptant les jours depuis le début de l’an 1. */
long long date_to_ll() {

}

/** @brief Calculer le nombre de jours entre les deux dates. */
long long jours_entre() {

}

/** @brief Convertir une date au format jour/mois/année. */
string to_string() {

}

int main() {
   Date d1{31, 1, 1973};
   Date d2{7, 11, 2023};
   cout << jours_entre(d1, d2) << " jours entre "
        << to_string(d1) << " et "
        << to_string(d2) << endl;
}
