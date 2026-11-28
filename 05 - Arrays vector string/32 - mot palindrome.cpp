#include <iostream>
#include <cstdlib>
#include <string>
#include <limits>
using namespace std;

/** @brief Vérifier si un mot se lit dans les deux sens ; ne pas traiter les caractères accentués. */
bool est_palindrome(const string& txt) {
    int taille = txt.length();
    int moitie_taille = taille / 2;
    for (int i = 0; i < moitie_taille; i++) {
        if (txt[i] != txt[taille - 1 - i]) {
            return false;
        }
    }
    return true;
}

string saisie() {
    string txt;
    bool is_error;
    do {
        cout << "Entrez un mot (ou 'quitter' pour sortir) : ";
        cin >> txt;
        is_error = cin.bad();
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    } while (is_error);
    return txt;
}

/** @brief Tester successivement les mots saisis jusqu’à quitter. */
int main() {
    string txt;
    do {
        txt = saisie();
        if (txt != "quitter") {
            if (est_palindrome(txt)) {
                cout << "Le mot '" << txt << "' est un palindrome" << endl;
            } else {
                cout << "Le mot '" << txt << "' n'est pas un palindrome" << endl;
            }
        }
    } while (txt != "quitter");
    cout << "Fermeture du programme. Au revoir !";
    return EXIT_SUCCESS;
}
