#include <cstdlib>
#include <iostream>
#include <array>
#include <string>

using namespace std;

struct Date {
   int jour;
   int mois;
   int annee;
};

struct Personne {
   string prenom;
   string nom;
   Date   date;
};

ostream& operator<< (ostream& os, const Date& date) {
   return os << date.jour << "." << date.mois << "." << date.annee;
}

/** @brief Écrire les instructions demandées en utilisant les références et les pointeurs fournis. */
int main() {
    array<Personne, 4> carnet {Personne{"Jean",   "Veuxplus", Date{ 7,  4, 1975}},
                               Personne{"Alain",  "Verse",    Date{21, 12, 2018}},
                               Personne{"Justin", "Ptipeu",   Date{ 1,  8, 2023}},
                               Personne{"Rémi",   "Fasol",    Date{17,  5, 1957}}};

    Personne* ptr_personne;
    Personne& ref_personne = carnet.at(0);

    return EXIT_SUCCESS;
}
