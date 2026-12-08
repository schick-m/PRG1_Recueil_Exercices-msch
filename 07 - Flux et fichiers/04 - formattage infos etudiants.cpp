#include <cstdlib>
#include <iostream>
#include <iomanip>
#include <string>
#include <limits>

using namespace std;

/** @brief Lire le nom complet de l’étudiant. */
string saisir_str(const string& msg) {
    string usr_saisie;
    cout << msg;
    getline(cin, usr_saisie);
    return usr_saisie;
}

/** @brief Lire l’âge de l’étudiant. */
int saisirAge(const string& msg, int min, int max) {
    int saisie_age = 0;
    bool error = 0;
    do {
        if (error) {
            cout << "problème dans la saisie" << endl;
        }
        cout << msg;
        cin >> saisie_age;
        error = cin.fail() || saisie_age < min || saisie_age > max;
        cin.clear();
        cin.ignore (numeric_limits<std::streamsize>::max(), '\n');
    } while (error);
    return saisie_age;
}

/** @brief Lire une note de l’étudiant. */
double saisirNote(const string&msg, double min, double max) {
    double saisie_note = 0;
    bool error = 0;
    do {
        if (error) {
            cout << "problème dans la saisie" << endl;
        }
        cout << msg;
        cin >> saisie_note;
        error = cin.fail() || saisie_note < min || saisie_note > max;
        cin.clear();
        cin.ignore (numeric_limits<std::streamsize>::max(), '\n');
    } while (error);
    return saisie_note;
}

/** @brief Calculer la moyenne des deux notes. */
double calculerMoyenne() {

}

/** @brief Déterminer si la moyenne permet l’admission. */
bool estAdmis() {

}

/** @brief Afficher les informations, la moyenne et le résultat avec le format demandé. */
void afficherEtudiant() {

}

int main() {
    const string msg_nom = "Entrez le nom de l'étudiant.e : ";
    const string msg_age = "Entrez l'âge de l'étudiant.e : ";
    const string msg_note_math = "Entrez la note en mathématiques (max. 6) : ";
    const string msg_note_prg1 = "Entrez la note en PRG1 (max. 6) : ";
    const int min_age = 10, max_age = 99;
    const int min_note = 1, max_note = 6;
    string nom = saisir_str(msg_nom);
    int age = saisirAge(msg_age, min_age, max_age);
    double note_math = saisirNote(msg_note_math, min_note, max_note);
    double note_prg1 = saisirNote(msg_note_prg1, min_note, max_note);

    double moyenne = (note_math + note_prg1) / 2;
    bool admis = false;
    if (moyenne > 3.8) {
        admis = true;
    }

    cout << fixed << setprecision(1);
    cout << setw(20) << left << "Nom" << setw(5) << right << "Age" << setw(11) << right << "Note Math" << setw(11) << right << "Note PRG1" << setw(8) << right << "Admis" << endl;
    cout << setw(55) << setfill('-') << "-" << endl;
    cout << setw(20) << left << setfill(' ') << nom << setw(5) << right <<  age << setw(11) << right << note_math << setw(11) << right << note_prg1 << setw(8) << right << ((admis) ? "Oui" : "Non") << endl;
    cout << setw(55) << setfill('-') << "-" << endl;

    cout << "Moyenne : "  << moyenne << endl;
    cout << "Résultat : " << ((admis) ? "Admis" : "Non Admis") << endl;


    return EXIT_SUCCESS;
}
