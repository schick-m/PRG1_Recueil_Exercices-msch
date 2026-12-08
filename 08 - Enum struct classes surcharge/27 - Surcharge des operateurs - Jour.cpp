#include <cstdlib>
#include <iostream>
#include <array>
#include <string>
#include <iomanip>

using namespace std;

/** @brief Représenter les jours avec un enum class JOUR interne. */
class Jour {
public:
    enum class JOUR {

    };

    /** @brief Construire un jour ; prévoir les formes utilisées dans le main. */
    Jour() {

    }

    /** @brief Retourner le nom du jour. */
    string toString() {

    }

    /** @brief Affecter un jour ; compléter les paramètres. */
    Jour& operator=() {

    }

    /** @brief Comparer deux jours ; compléter les paramètres et la qualification const. */
    bool operator<() {

    }

    /** @brief Comparer deux jours ; compléter les paramètres et la qualification const. */
    bool operator<=() {

    }

    /** @brief Comparer deux jours ; compléter les paramètres et la qualification const. */
    bool operator>() {

    }

    /** @brief Comparer deux jours ; compléter les paramètres et la qualification const. */
    bool operator>=() {

    }

    /** @brief Comparer deux jours ; compléter les paramètres et la qualification const. */
    bool operator==() {

    }

    /** @brief Comparer deux jours ; compléter les paramètres et la qualification const. */
    bool operator!=() {

    }

private:

};

/** @brief Afficher le nom du jour ; compléter les paramètres de l’opérateur. */
ostream& operator<<() {

}

int main() {
    cout << std::left;

    Jour j1(4);
    Jour j2;

    cout << setw(20) << "Jour()             => " << Jour()                    << endl;
    cout << setw(20) << "Jour(JOUR)         => " << Jour(Jour::JOUR::mardi)   << endl;
    cout << setw(20) << "Jour(int)          => " << Jour(3)                   << endl;
    cout << setw(20) << "Jour(const Jour&)  => " << Jour(j1)                  << endl;
    cout << setw(20) << "operator=          => " << (j2 = j1)                 << endl;

    cout << endl;

    cout << setw(20) << "Jour(-3)           => " << Jour(-3)                  << endl;
    cout << setw(20) << "Jour(5)            => " << Jour( 5)                  << endl;
    cout << setw(20) << "Jour(10)           => " << Jour(10)                  << endl;

    j1 = Jour(Jour::JOUR::mercredi);

    cout << endl;
    cout << "j1 = " << j1                                                     << endl;
    cout << "j2 = " << j2                                                     << endl;
    cout << j1 << " <  " << j2 << " => " << (j1 <  j2 ? "true" : "false")     << endl;
    cout << j1 << " <= " << j2 << " => " << (j1 <= j2 ? "true" : "false")     << endl;
    cout << j1 << " >  " << j2 << " => " << (j1 >  j2 ? "true" : "false")     << endl;
    cout << j1 << " >= " << j2 << " => " << (j1 >= j2 ? "true" : "false")     << endl;
    cout << j1 << " == " << j2 << " => " << (j1 == j2 ? "true" : "false")     << endl;
    cout << j1 << " != " << j2 << " => " << (j1 != j2 ? "true" : "false")     << endl;

    return EXIT_SUCCESS;
}
