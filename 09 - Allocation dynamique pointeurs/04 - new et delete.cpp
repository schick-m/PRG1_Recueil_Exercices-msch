#include <cstdlib>
#include <iostream>

using namespace std;

class C {
   int i;
public:
   C() : i(0) { cout << "CD " << flush; }
   C(int i) : i(i) { cout << "C" << i << " " << flush; }
   ~C() { cout << "D" << i << " " << flush; }
};

/** @brief Construire un objet C dynamiquement ; ajouter les surcharges nécessaires. */
C* f() {

}

/** @brief Détruire l’objet C reçu ; compléter les paramètres. */
void g() {

}

int main() {
   C* p1 = f();
   C* p2 = f(2);
   g(p2);
   p2 = f(3);
   g(p1);
   g(p2);
}
