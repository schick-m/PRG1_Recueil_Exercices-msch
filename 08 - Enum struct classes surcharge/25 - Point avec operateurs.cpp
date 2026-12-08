#include <cstdlib>
#include <iostream>

using namespace std;

/** @brief Représenter un point et préparer les opérations demandées. */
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

/** @brief Afficher un point ; compléter les paramètres de l’opérateur. */
ostream& operator<<() {

}

/** @brief Additionner deux points ; compléter les paramètres de l’opérateur. */
Point operator+() {

}

/** @brief Multiplier un point par un réel dans les deux sens ; ajouter les surcharges nécessaires. */
Point operator*() {

}

/** @brief Comparer les coordonnées de deux points ; compléter les paramètres de l’opérateur. */
bool operator==() {

}

int main() {

   Point p1(1.2, 2.4);
   Point p2(3., 4.2);

   cout << "p1" << p1 << ", p2" << p2 << endl;

   cout << "p1 + p2 = " << p1 + p2 << endl;
   cout << "p2 + p1 = " << p2 + p1 << endl;

   cout << "p1 * 2. = " << p1 * 2. << endl;
   cout << "3. * p1 = " << 3. * p1 << endl;

   cout << (p1 == p2 ? "p1 == p2" : "p1 != p2") << endl;
   Point p3(p1);
   cout << (p1 == p3 ? "p1 == p3" : "p1 != p3") << endl;
}
