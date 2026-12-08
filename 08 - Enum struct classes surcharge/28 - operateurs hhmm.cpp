#include <cstdlib>
#include <iostream>
#include <iomanip>
#include <limits>
#include <string>

using namespace std;

struct HeureMinute {
   int heure;
   int minute;
};

/** @brief Afficher une heure au format hh:mm ; compléter les paramètres. */
ostream& operator<<() {

}

/** @brief Lire une heure au format hh:mm et signaler les saisies invalides dans le flux. */
istream& operator>>() {

}

/** @brief Comparer deux heures ; compléter les paramètres. */
bool operator<() {

}

/** @brief Comparer deux heures ; compléter les paramètres. */
bool operator>() {

}

/** @brief Comparer deux heures ; compléter les paramètres. */
bool operator<=() {

}

/** @brief Comparer deux heures ; compléter les paramètres. */
bool operator>=() {

}

/** @brief Comparer deux heures ; compléter les paramètres. */
bool operator==() {

}

/** @brief Comparer deux heures ; compléter les paramètres. */
bool operator!=() {

}

/** @brief Additionner deux heures ou une heure et des minutes ; ajouter les surcharges nécessaires. */
HeureMinute operator+() {

}

HeureMinute saisie(const string& msg) {
   HeureMinute hm;
   bool erreur;
   do {
      cout << msg;
      cin >> hm;
      erreur = cin.fail();
      cin.clear();
      cin.ignore(numeric_limits<streamsize>::max(), '\n');
   } while (erreur);
   return hm;
}

int main() {
    HeureMinute hm1 = {12, 34};
    HeureMinute hm2 = {21, 43};

    cout << hm1 << " <  " << hm2 << "  : " << (hm1 <  hm2 ? "true" : "false") << endl;
    cout << hm1 << " >  " << hm2 << "  : " << (hm1 >  hm2 ? "true" : "false") << endl;
    cout << hm1 << " <= " << hm2 << "  : " << (hm1 <= hm2 ? "true" : "false") << endl;
    cout << hm1 << " >= " << hm2 << "  : " << (hm1 >= hm2 ? "true" : "false") << endl;
    cout << hm1 << " == " << hm2 << "  : " << (hm1 == hm2 ? "true" : "false") << endl;
    cout << hm1 << " != " << hm2 << "  : " << (hm1 != hm2 ? "true" : "false") << endl;

    cout << hm1 << " +  " << hm2 << "  : " << (hm1 +  hm2) << endl;
    cout << hm1 << " +  " << 44  << "     : " << (hm1 +  44 ) << endl;
    cout << 44  << "    +  " << hm1 << "  : " << (44  +  hm1) << endl;

    cout << endl;
    HeureMinute hm3 = saisie("heure [hh:mm]: ");
    cout << "votre saisie : " << hm3 << endl;

    return EXIT_SUCCESS;
}
