#include <cstdlib>
#include <iostream>
#include <string>

using namespace std;

/** @brief Lire un double ou une ligne de texte selon le premier caractère de la saisie. */
int main() {
    int premier_car = cin.peek();
    if (premier_car >= '0' && premier_car <= '9') {
        double valeur;
        cin >> valeur;
        cout << valeur << endl;
    }
    else {
        string texte;
        cin >> texte;
        cout << texte << endl;
    }
    return EXIT_SUCCESS;
}
