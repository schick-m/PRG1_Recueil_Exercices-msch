#include <cstdlib>
#include <iostream>
#include <stdexcept>
#include <new>

using namespace std;

/** @brief Gérer un tableau dynamique d’entiers et ses copies. */
class Tab {
public:
    /** @brief Construire le tableau ; ajouter le constructeur de copie et compléter les paramètres. */
    Tab() {

    }

    /** @brief Libérer la zone mémoire du tableau. */
    ~Tab() {

    }

    /** @brief Affecter une copie indépendante du tableau ; compléter les paramètres. */
    Tab& operator=() {

    }

    /** @brief Retourner la taille du tableau. */
    size_t size() {

    }

    /** @brief Accéder à un élément sans contrôle ; prévoir aussi la surcharge const. */
    int& operator[]() {

    }

    /** @brief Accéder à un élément en vérifiant les limites ; prévoir aussi la surcharge const. */
    int& at() {

    }

private:
    int* _data;
    size_t _size;
};

/** @brief Afficher les éléments du tableau ; compléter les paramètres. */
ostream& operator<<() {

}

int main() {

   const size_t n = 3;

   try {
      cout << "------------" << endl;
      cout << "   tab1     " << endl;
      cout << "------------" << endl;
      Tab tab1(n);
      for (size_t i = 0; i < n; ++i) {
         tab1.at(i) = static_cast<int>(i);
      }
      cout << tab1 << endl;
      cout << "size : " << tab1.size() << endl;
      cout << endl;

      cout << "------------" << endl;
      cout << "   tab2     " << endl;
      cout << "------------" << endl;
      Tab tab2(n);
      tab2 = tab1;
      cout << tab2 << endl;
      cout << "size : " << tab2.size() << endl;
      cout << endl;

      cout << "------------" << endl;
      cout << "   tab3     " << endl;
      cout << "------------" << endl;
      const Tab tab3(tab1);
      cout << tab3 << endl;
      cout << "size : " << tab3.size() << endl;
      cout << endl;

      cout << "------------" << endl;
      cout << "   [] / at  " << endl;
      cout << "------------" << endl;
      cout << "tab1[0]     = 1; " << endl;
      tab1[0] = 1;
      cout << "tab1[0]     : " << tab1[0] << endl;
      cout << endl;
      cout << "tab1.at(2)  = 2; " << endl;
      tab1.at(2) = 2;
      cout << "tab1.at(2)  : " << tab1.at(2) << endl;

      try {
         cout << "tab1[3]     : " << tab1[3] << endl;
         cout << "tab3.at(3)  : " << tab3.at(3) << endl;
      }
      catch (const out_of_range&) {
         cout << "exception : indice hors limites" << endl;
      }

      cout << endl;

   }
   catch (const bad_alloc&) {
      cout << "erreur : mémoire insuffisante" << endl;
   }

   cout << endl;
   cout << "fin de programme" << endl;
   return EXIT_SUCCESS;
}
