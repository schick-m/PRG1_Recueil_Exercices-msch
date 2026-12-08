#include <cstdlib>
#include <iostream>
#include <string>
#include <utility>

using namespace std;

/** @brief Retourner les première et dernière lettres d’une chaîne non vide. */
pair<char, char> premiere_et_derniere_lettres() {

}

int main() {
   string s = "Hello";
   pair<char, char> lettres = premiere_et_derniere_lettres(s);
   cout << lettres.first << " -> " << lettres.second << endl;
}
