#include <iostream>
#include <cstdlib>
#include <string>
#include <array>
using namespace std;

/** @brief Convertir un nombre romain correct en entier, y compris les combinaisons soustractives ; tester dans main. */
int romain_en_entier(const string& str) {
    int decimal = 0;
    int resultat_chiffre = 0;
    int resultat_tot = 0;
    if (str.size() == 0) return 0;
    for (size_t i = str.size() + 1; i > 0; --i) {
        switch (str[i - 1]) {
            case 'I' : decimal = 1; break;
            case 'V' : decimal = 5; break;
            case 'X' : decimal = 10; break;
            case 'L' : decimal = 50; break;
            case 'C' : decimal = 100; break;
            case 'D' : decimal = 500; break;
            case 'M' : decimal = 1000; break;
        }
        if (decimal < resultat_chiffre) {
            resultat_tot -= decimal;
        } else {
            resultat_tot += decimal;
        }
        resultat_chiffre = decimal;

    }
    return resultat_tot;
}

int main() {
    string str1 = {"I"},
           str2 = {"II"},
           str3 = {"III"},
           str4 = {"IV"},
           str5 = {"V"},
           str6 = {"VII"},
           str7 = {"VIII"},
           str8 = {"IX"},
           str9 = {"X"},
           str10 = {"MMMMDCCCLXXXVIII"};

    cout << romain_en_entier(str1) << endl
         << romain_en_entier(str2) << endl
         << romain_en_entier(str3) << endl
         << romain_en_entier(str4) << endl
         << romain_en_entier(str5) << endl
         << romain_en_entier(str6) << endl
         << romain_en_entier(str7) << endl
         << romain_en_entier(str8) << endl
         << romain_en_entier(str9) << endl
         << romain_en_entier(str10) << endl;

    return EXIT_SUCCESS;
}
