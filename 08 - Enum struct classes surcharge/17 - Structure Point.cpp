#include <cstdlib>
#include <iostream>

using namespace std;

/** @brief Représenter un point du plan avec des coordonnées publiques. */
struct Point {
    /** @brief Afficher les coordonnées du point. */
    void afficher() {

    }

    /** @brief Déplacer le point selon les déplacements reçus. */
    void deplacer() {

    }


};

int main() {
   Point centre{};
   centre.afficher();

   Point p{1.2, 2.4};
   p.afficher();
   p.deplacer(0.8, 0.6);
   p.afficher();

   p.x = 5.5;
   p.y = 10.3;
   cout << p.x << " -- " << p.y << endl;
}
