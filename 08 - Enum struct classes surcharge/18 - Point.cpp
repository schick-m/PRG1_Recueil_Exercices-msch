#include <cstdlib>
#include <iostream>

using namespace std;

/** @brief Représenter un point avec des coordonnées privées. */
class Point {
public:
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
    Point centre;
    centre.setX(0);
    centre.setY(0);
    centre.afficher();

    Point p;
    p.setX(1.2);
    p.setY(2.4);
    p.afficher();

    p.deplacer(0.8, 0.6);
    p.afficher();

    p.setX(5.5);
    p.setY(10.3);
    cout << p.getX() << " -- " << p.getY() << endl;
}
