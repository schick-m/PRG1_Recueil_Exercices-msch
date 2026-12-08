#include <cstdlib>
#include <iostream>

using namespace std;

/** @brief Encapsuler un entier sans getter ni setter. */
class MonEntier {
public:
    /** @brief Construire un entier, nul par défaut ; compléter les surcharges nécessaires. */
    MonEntier() {

    }

    /** @brief Afficher l’entier au format demandé. */
    void afficher() {

    }

    /** @brief Comparer deux entiers ; compléter les paramètres et la qualification const. */
    bool operator==() {

    }

    /** @brief Comparer deux entiers ; compléter les paramètres et la qualification const. */
    bool operator!=() {

    }

    /** @brief Additionner deux entiers ; compléter les paramètres et la qualification const. */
    MonEntier operator+() {

    }

    /** @brief Ajouter un entier à l’objet courant ; compléter les paramètres. */
    MonEntier& operator+=() {

    }

private:

};

int main() {
   MonEntier m0, m1(1), m2 = 5;
   const MonEntier m3{7};

   m0.afficher();
   m1.afficher();

   cout << (m0 == m1 ? "true" : "false") << endl;
   cout << (m0 != m1 ? "true" : "false") << endl;

   (m1 + m2).afficher();
   m1 += m2;
   m1.afficher();
   (m3 + m2).afficher();
}
