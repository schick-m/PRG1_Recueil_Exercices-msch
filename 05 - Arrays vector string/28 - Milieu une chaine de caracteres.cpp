#include <iostream>
#include <cstdlib>
#include <string>
using namespace std;

/** @brief Retourner le caractère central d’une string de longueur impaire, ou les deux centraux si elle est paire. */
string milieu(const string& str) {
    size_t indice = str.size();
    if ( indice == 0) {
        return "";
    }
    if (indice == 1) {
        return str;
    }
    if (indice % 2 == 0) {
        return str.substr((indice / 2) - 1, 2);
    } else {
        return str.substr(indice / 2, 1);
    }
}

int main() {
    string str = {"ABC"}, str2 = {"ABCD"};
    cout << milieu(str) << " " << milieu(str2) << endl;
    return EXIT_SUCCESS;
}
