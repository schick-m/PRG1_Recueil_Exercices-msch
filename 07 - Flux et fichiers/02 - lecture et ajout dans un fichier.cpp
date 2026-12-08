#include <cstdlib>
#include <filesystem>
#include <iostream>
#include <fstream>
#include <string>
#include <filesystem>
#include <stdexcept>

using namespace std;

string saisie_usr_str(const string& msg) {
    cout << msg;
    string saisie;
    getline(cin, saisie);
    return saisie;
}

void show_file(const string& file_name) {
    if (filesystem::exists(file_name)) {
        ifstream file(file_name);
        if (!file) {
            throw runtime_error("problème pour ouvrir le fichier");
        }
        string ligne;
        while (getline(file, ligne)) {
            cout << ligne << '\n';
        }

        if (!file.eof()) {
            throw runtime_error("problème lors de l'écriture");
        }
        file.close();
    }
}

void add_text_file(const string& file_name) {

    std::ofstream file;

    file.open(file_name, ios::app);
    if (!file) {
        throw runtime_error("problème pour ouvrir le fichier");
    }
    string ligne;
    while (getline(cin, ligne)) {
        if (ligne == "#exit#") break;
        file << ligne << endl;
    }

    file.close();
    if (!file) {
        throw runtime_error("problème lors de la fermeture du fichier");
    }
}

/** @brief Afficher le fichier existant puis y ajouter le texte saisi en gérant les erreurs de flux. */
int main() {

    try {
        const string msg = "Entrez-un nom de fichier : ";
        string path_file = saisie_usr_str(msg);
        show_file(path_file);
        add_text_file(path_file);
    }
    catch (exception& e) {
        cout << "Error : " << e.what() << endl;
    }

    return EXIT_SUCCESS;
}
