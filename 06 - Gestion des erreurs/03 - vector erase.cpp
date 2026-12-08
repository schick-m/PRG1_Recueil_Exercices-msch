#include <iostream>
#include <cstdlib>
#include <vector>
#include <stdexcept>
using namespace std;

/** @brief Supprimer l’élément d’un vector<int> à la position donnée ; signaler les problèmes par des exceptions prédéfinies. */
void removeFromVector(vector<int>& v, size_t pos) {
    if (pos >= v.size()) {
        throw out_of_range("invalid position");
    }
    v.erase(v.begin() + pos);
}

int main() {
    try {
        vector<int> test {0, 1, 2, 3, 4, 5, 6, 7, 8, 9};
        size_t pos = 5465;
        removeFromVector(test, pos);
        cout << test[pos] << endl;
    }
    catch (exception& e) {
        cout << e.what() << endl;
    }
    return EXIT_SUCCESS;
}
