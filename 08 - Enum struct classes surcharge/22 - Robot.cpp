#include <cstdlib>
#include <iostream>

using namespace std;

/** @brief Modéliser un robot se déplaçant sur un axe horizontal. */
class Robot {
public:
    /** @brief Construire un robot à la position reçue, zéro par défaut. */
    Robot() {

    }

    /** @brief Avancer dans la direction courante, d’une unité par défaut, sans bouger si n est négatif ou nul. */
    void deplacer() {

    }

    /** @brief Inverser la direction du robot. */
    void faireDemiTour() {

    }

    /** @brief Retourner la position courante du robot. */
    int getPosition() {

    }

private:

};

int main() {
    Robot r1, r2(10);
    cout << "position courante de r2: " << r2.getPosition() << endl;
    r1.deplacer();
    cout << "position courante de r1: " << r1.getPosition() << endl;
    r1.deplacer(-1);
    cout << "position courante de r1: " << r1.getPosition() << endl;
    r1.deplacer(2);
    cout << "position courante de r1: " << r1.getPosition() << endl;
    r1.faireDemiTour();
    r1.deplacer(4);
    cout << "position courante de r1: " << r1.getPosition() << endl;
    return EXIT_SUCCESS;
}
