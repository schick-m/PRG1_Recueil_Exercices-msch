#ifndef EX08_30_POINT_H
#define EX08_30_POINT_H

#include <iostream>
#include <string>

/** @brief Déclarer la classe Point et ses opérations ; compléter les paramètres. */
class Point {
public:
    Point();
    void afficher();
    void deplacer();
    void setX();
    void setY();
    double getX();
    double getY();

private:

};

std::ostream& operator<<();
Point operator+();
Point operator*();
bool operator==();

#endif
