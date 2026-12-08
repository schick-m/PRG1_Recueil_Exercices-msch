#include <cstdlib>
#include <iostream>
#include <string>

using namespace std;

enum class Jour {LUNDI, MARDI, MERCREDI, JEUDI,
                 VENDREDI, SAMEDI, DIMANCHE};

int main() {
    Jour jour = ________________ ;      // LUNDI par exemple
    string chaine = "jour de la semaine : ";
    switch(jour) {
       case _______________ : chaine += "lundi";
       case _______________ : chaine += "mardi";
       case _______________ : chaine += "mercredi";
       case _______________ : chaine += "jeudi";
       case _______________ : chaine += "vendredi";
       case _______________ : chaine += "samedi";
       case _______________ : chaine += "dimanche";
       default : chaine = "jour inconnu";
    }
    cout << chaine << endl;

    return EXIT_SUCCESS;
}
