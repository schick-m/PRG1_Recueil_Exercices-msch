#include <cstdlib>
#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

/** @brief Représenter les directions nord et sud. */
enum class Dir_NS {

};

/** @brief Représenter les directions est et ouest. */
enum class Dir_EW {

};

/** @brief Représenter les coordonnées en degrés, minutes et secondes. */
struct Coord_DMS {

};

/** @brief Représenter les coordonnées en degrés décimaux. */
struct Coord_DD {

};

/** @brief Convertir les coordonnées décimales en degrés, minutes et secondes. */
Coord_DMS coord_DD_to_DMS() {

}

/** @brief Convertir les degrés, minutes et secondes en coordonnées décimales. */
Coord_DD coord_DMS_to_DD() {

}

/** @brief Afficher les coordonnées en notation DMS. */
void afficher_DMS() {

}

/** @brief Afficher les coordonnées en notation décimale. */
void afficher_DD() {

}

int main() {
    Coord_DMS Yverdon_DMS = {Dir_NS::N, 46, 46, 42.856,
                             Dir_EW::E, 6, 38, 27.296};

    Coord_DD Yverdon_DD = {46.7785711,
                           6.6409158};

    afficher_DMS(Yverdon_DMS);
    cout << endl;

    afficher_DD (Yverdon_DD);
    cout << endl;

    afficher_DMS(coord_DD_to_DMS(Yverdon_DD));
    cout << endl;

    afficher_DD(coord_DMS_to_DD(Yverdon_DMS));
    cout << endl;

    return EXIT_SUCCESS;
}
