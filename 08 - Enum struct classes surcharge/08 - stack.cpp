#include <cstdlib>
#include <iostream>
#include <array>
#include <stdexcept>

using namespace std;

/** @brief Représenter une pile d’entiers avec un array et son nombre d’éléments. */
struct Stack {

};

/** @brief Afficher la taille et les données de la pile. */
void display() {

}

/** @brief Déterminer si la pile est pleine. */
bool full() {

}

/** @brief Ajouter une valeur au sommet de la pile. */
void push() {

}

/** @brief Retourner la valeur au sommet de la pile. */
int top() {

}

/** @brief Retourner le nombre d’éléments de la pile. */
size_t size() {

}

/** @brief Déterminer si la pile est vide. */
bool empty() {

}

/** @brief Retirer la valeur au sommet de la pile. */
void pop() {

}

int main() {

   Stack s;
   int i = 1;

   display(s);
   cout << endl;

   while (not full(s)) {
      i *= 2;
      push(s, i);
   }

   cout << "top  : " << top(s)  << endl;
   cout << "size : " << size(s) << endl;
   cout << endl;

   display(s);
   cout << endl;

   while (not empty(s)) {
      pop(s);
   }

   display(s);
   cout << endl;
}
