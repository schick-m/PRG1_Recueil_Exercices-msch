#include <cstdlib>
#include <iostream>
#include <fstream>
#include <string>
#include <filesystem>
#include <stdexcept>

using namespace std;

void saisie_texte_file(string& nomFichier) {
    cout << "Entrez du texte : ";
    string text_user, text_file;
    while (getline(cin, text_user)) {
        if (text_user == "#exit#") break;
        text_file += text_user + "\n";
    }

    ofstream file_user_e;
    file_user_e.open(nomFichier);
    if (!file_user_e) {
        throw runtime_error("problem opening file");
    }
    file_user_e << text_file;
    file_user_e.close();

    if (!file_user_e) {
        throw runtime_error("Impossible d'écrire dans le fichier");
    }
}

/** @brief Enregistrer la saisie dans un nouveau fichier, sans écraser un fichier existant. */
int main() {
    string nom_fichier_user;
    cout << "entrer un nom de fichier : ";
    getline(cin,nom_fichier_user);
    if (filesystem::exists(nom_fichier_user)) {
        cerr << "fichier déjà présent\n";
        return 1;
    }
    try {
        saisie_texte_file(nom_fichier_user);
    }
    catch (exception& e) {
        cerr << "Erreur : " << e.what() << '\n';
        return EXIT_FAILURE;
    }
    return EXIT_SUCCESS;
}
