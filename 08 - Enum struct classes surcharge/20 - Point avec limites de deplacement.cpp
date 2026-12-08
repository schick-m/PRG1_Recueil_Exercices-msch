#include <cstdlib>
#include <iostream>

using namespace std;

/** @brief Représenter un point dont les déplacements respectent des limites fixées à la construction. */
class Point {
public:
    /** @brief Construire un point ; compléter les paramètres et les surcharges nécessaires. */
    Point() {

    }

    /** @brief Afficher les coordonnées du point. */
    void afficher() {

    }

    /** @brief Déplacer le point selon les déplacements reçus. */
    void deplacer() {

    }

    /** @brief Modifier l’abscisse du point. */
    void setX() {

    }

    /** @brief Modifier l’ordonnée du point. */
    void setY() {

    }

    /** @brief Retourner l’abscisse du point. */
    double getX() {

    }

    /** @brief Retourner l’ordonnée du point. */
    double getY() {

    }

private:

};

int main() {
   Point p1(1.2, 2.4);
   cout << "p1"; p1.afficher();
   p1.deplacer(1., 3.);
   cout << "p1"; p1.afficher();
   p1.setX(4.);
   cout << "p1"; p1.afficher();
   p1.setY(7.);
   cout << "p1"; p1.afficher();

   Point p2(3., 4.2, 10., 10.);
   cout << "p2"; p2.afficher();
   p2.deplacer(15, 2);
   cout << "p2"; p2.afficher();
   p2.deplacer(3, 2);
   cout << "p2"; p2.afficher();
   p2.setX(-3);
   cout << "p2"; p2.afficher();
   p2.setY(12);
   cout << "p2"; p2.afficher();
}
