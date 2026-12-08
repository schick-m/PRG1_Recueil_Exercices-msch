cmake_minimum_required(VERSION 4.3)
project(PRG1_Recueil_Exercices_msch)

set(CMAKE_CXX_STANDARD 26)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

if(FALSE)
add_executable(PRG1_Recueil_Exercices_msch
        "02 - Types references arithmetique/05 - Taille et définition des entiers.cpp"
        "02 - Types references arithmetique/08 - Mantisse et exposant.cpp"
        "02 - Types references arithmetique/22 - volume une bouteille.cpp"
        "02 - Types references arithmetique/23 - conversion entre unites.cpp"
        "03 - Conditions et boucles/08 - Frais de livraison.cpp"
        "03 - Conditions et boucles/10 - Note ECTS.cpp"
        "03 - Conditions et boucles/11 - equation du second degre.cpp"
        "03 - Conditions et boucles/14 - accroissement d un avoir bancaire (1).cpp"
        "03 - Conditions et boucles/17 - accroissement d un avoir bancaire (2).cpp"
        "03 - Conditions et boucles/19 - accroissement d un avoir bancaire (3).cpp"
        "03 - Conditions et boucles/20 - Balle qui rebondit.cpp"
        "03 - Conditions et boucles/22 - Triangle d'étoiles.cpp"
        "03 - Conditions et boucles/23 - ppmc.cpp"
        "04 - Fonctions recursivite surcharge/03 - volume pyramide.cpp"
        "04 - Fonctions recursivite surcharge/04 - annee bissextile.cpp")

# Cible individuelle pour lancer cet exercice sans sélectionner la cible globale.
add_executable(volume_pyramide
        "04 - Fonctions recursivite surcharge/03 - volume pyramide.cpp")
endif()

add_executable(PRG1_Recueil_Exercices_msch
        "04 - Fonctions recursivite surcharge/05 - liste caracteres.cpp")

add_executable(correction_erreurs
        "04 - Fonctions recursivite surcharge/06 - correction erreurs.cpp")

add_executable(retrait_argent
        "04 - Fonctions recursivite surcharge/09 - retrait argent.cpp")

add_executable(permutation_par_reference
        "04 - Fonctions recursivite surcharge/08 - permutation par reference.cpp")

add_executable(volume_pyramide
        "04 - Fonctions recursivite surcharge/03 - volume pyramide.cpp")
add_executable(operations_arithmetiques "04 - Fonctions recursivite surcharge/10 - operations arithmetiques.cpp")
add_executable(permutation_par_adresse "04 - Fonctions recursivite surcharge/12 - permutation par adresse.cpp")

add_executable(factorielle
        "04 - Fonctions recursivite surcharge/16 - factorielle.cpp")

add_executable(Fibonacci
        "04 - Fonctions recursivite surcharge/17 - Fibonacci.cpp")

add_executable(librairie
        "04 - Fonctions recursivite surcharge/20 - librairie.cpp"
        "04 - Fonctions recursivite surcharge/annexe.cpp"
        "04 - Fonctions recursivite surcharge/annexe.h")
add_executable(calcul_vectoriel "05 - Arrays vector string/06 - Calcul vectoriel.cpp")
add_executable(medaille_olympiques "05 - Arrays vector string/21 - Médailles olympiques.cpp")

add_executable(resize_push_pop
        "05 - Arrays vector string/08 - resize, push_back, pop_back.cpp")

add_executable(vector_to_string
        "05 - Arrays vector string/09 - to_string.cpp")

add_executable(rotateRight
        "05 - Arrays vector string/10 - rotateRight.cpp"
        "05 - Arrays vector string/annexe.cpp"
        "05 - Arrays vector string/annexe.h")

add_executable(supprimer_centre
        "05 - Arrays vector string/11 - supprimer éléments centraux.cpp"
        "05 - Arrays vector string/annexe.cpp"
        "05 - Arrays vector string/annexe.h")

add_executable(supprimer_valeur
        "05 - Arrays vector string/12 - supprimer une valeur.cpp"
        "05 - Arrays vector string/annexe.cpp"
        "05 - Arrays vector string/annexe.h")

add_executable(rendre_unique
        "05 - Arrays vector string/13 - rendre unique.cpp"
        "05 - Arrays vector string/annexe.cpp"
        "05 - Arrays vector string/annexe.h")

add_executable(remplacer_valeurs_paires
        "05 - Arrays vector string/14 - remplacement valeur.cpp"
        "05 - Arrays vector string/annexe.cpp"
        "05 - Arrays vector string/annexe.h")

add_executable(croissant EXCLUDE_FROM_ALL
        "05 - Arrays vector string/15 - croissant.cpp"
        "05 - Arrays vector string/annexe.cpp"
        "05 - Arrays vector string/annexe.h")
set_property(TARGET croissant PROPERTY CXX_STANDARD 20)

add_executable(ensemble EXCLUDE_FROM_ALL
        "05 - Arrays vector string/16 - ensemble.cpp"
        "05 - Arrays vector string/annexe.cpp"
        "05 - Arrays vector string/annexe.h")
set_property(TARGET ensemble PROPERTY CXX_STANDARD 20)

add_executable(recherche_dichotomique EXCLUDE_FROM_ALL
        "05 - Arrays vector string/17 - recherche dichotomique.cpp"
        "05 - Arrays vector string/annexe.cpp"
        "05 - Arrays vector string/annexe.h")
set_property(TARGET recherche_dichotomique PROPERTY CXX_STANDARD 20)

add_executable(moyenne_notes EXCLUDE_FROM_ALL
        "05 - Arrays vector string/18 - moyenne de notes.cpp")

add_executable(matrice_vecteur EXCLUDE_FROM_ALL
        "05 - Arrays vector string/19 - matrice et vecteur.cpp")

add_executable(matrice_caracteres EXCLUDE_FROM_ALL
        "05 - Arrays vector string/20 - Tableau 2d de caractères.cpp")

add_executable(analyse_caractere EXCLUDE_FROM_ALL
        "05 - Arrays vector string/22 - char.cpp")

add_executable(milieu_chaine EXCLUDE_FROM_ALL
        "05 - Arrays vector string/28 - Milieu une chaine de caracteres.cpp")

add_executable(chiffres_romains EXCLUDE_FROM_ALL
        "05 - Arrays vector string/29 - chiffres romains.cpp")

add_executable(analyse_entier EXCLUDE_FROM_ALL
        "05 - Arrays vector string/30 - analyse nombre entier.cpp")

add_executable(prenom_nom_acronyme EXCLUDE_FROM_ALL
        "05 - Arrays vector string/31 - Prenom nom et acronyme.cpp")

add_executable(palindrome EXCLUDE_FROM_ALL
        "05 - Arrays vector string/32 - mot palindrome.cpp")

add_executable(compter_occurrences EXCLUDE_FROM_ALL
        "05 - Arrays vector string/33 - Compter le nombre occurrences.cpp")

add_executable(analyser_adresse EXCLUDE_FROM_ALL
        "05 - Arrays vector string/34 - analyser une adresse.cpp")

add_executable(prenom_nom_acronyme_2 EXCLUDE_FROM_ALL
        "05 - Arrays vector string/35 - Prenom nom et acronyme 2.cpp")

add_executable(remplacer_occurrences EXCLUDE_FROM_ALL
        "05 - Arrays vector string/36 - Remplacer toutes les occurrences.cpp")

add_executable(somme_n_premiers_entiers EXCLUDE_FROM_ALL
        "06 - Gestion des erreurs/02 - Somme des n premiers entiers.cpp")

add_executable(supprimer_element_vector EXCLUDE_FROM_ALL
        "06 - Gestion des erreurs/03 - vector erase.cpp")

# 07 - Flux et fichiers
add_executable(ex07_01 EXCLUDE_FROM_ALL
        "07 - Flux et fichiers/01 - ecriture dans un fichier.cpp")
target_compile_features(ex07_01 PRIVATE cxx_std_17)

add_executable(ex07_02 EXCLUDE_FROM_ALL
        "07 - Flux et fichiers/02 - lecture et ajout dans un fichier.cpp")

add_executable(ex07_04 EXCLUDE_FROM_ALL
        "07 - Flux et fichiers/04 - formattage infos etudiants.cpp")

add_executable(ex07_05 EXCLUDE_FROM_ALL
        "07 - Flux et fichiers/05 - controle de saisie infos etudiants.cpp")

add_executable(ex07_07 EXCLUDE_FROM_ALL
        "07 - Flux et fichiers/07 - lecture valeur ou texte.cpp")

add_executable(ex07_08 EXCLUDE_FROM_ALL
        "07 - Flux et fichiers/08 - lecture et traitement saisie mixte.cpp")


# 08 - Enum struct classes surcharge
add_executable(ex08_04 EXCLUDE_FROM_ALL
        "08 - Enum struct classes surcharge/04 - Date et Personne/main.cpp"
        "08 - Enum struct classes surcharge/04 - Date et Personne/date.cpp"
        "08 - Enum struct classes surcharge/04 - Date et Personne/date.h"
        "08 - Enum struct classes surcharge/04 - Date et Personne/personne.cpp"
        "08 - Enum struct classes surcharge/04 - Date et Personne/personne.h")

add_executable(ex08_05 EXCLUDE_FROM_ALL
        "08 - Enum struct classes surcharge/05 - est_bissextile.cpp")

add_executable(ex08_06 EXCLUDE_FROM_ALL
        "08 - Enum struct classes surcharge/06 - Nombre de jours entre 2 dates.cpp")

add_executable(ex08_07 EXCLUDE_FROM_ALL
        "08 - Enum struct classes surcharge/07 - Premiere et derniere lettres.cpp")

add_executable(ex08_08 EXCLUDE_FROM_ALL
        "08 - Enum struct classes surcharge/08 - stack.cpp")

add_executable(ex08_09 EXCLUDE_FROM_ALL
        "08 - Enum struct classes surcharge/09 - Nombre de jours dans un mois.cpp")

add_executable(ex08_10 EXCLUDE_FROM_ALL
        "08 - Enum struct classes surcharge/10 - Jour de la semaine.cpp")

add_executable(ex08_11 EXCLUDE_FROM_ALL
        "08 - Enum struct classes surcharge/11 - deplacer point.cpp")

add_executable(ex08_12 EXCLUDE_FROM_ALL
        "08 - Enum struct classes surcharge/12 - chiffre en toutes lettres.cpp")

add_executable(ex08_13 EXCLUDE_FROM_ALL
        "08 - Enum struct classes surcharge/13 - jour - enum et array.cpp")

add_executable(ex08_14 EXCLUDE_FROM_ALL
        "08 - Enum struct classes surcharge/14 - Nombre de jours entre 2 dates (2).cpp")

add_executable(ex08_15 EXCLUDE_FROM_ALL
        "08 - Enum struct classes surcharge/15 - nbre en chiffres.cpp")

add_executable(ex08_16 EXCLUDE_FROM_ALL
        "08 - Enum struct classes surcharge/16 - coordonnees GPS.cpp")

add_executable(ex08_17 EXCLUDE_FROM_ALL
        "08 - Enum struct classes surcharge/17 - Structure Point.cpp")

add_executable(ex08_18 EXCLUDE_FROM_ALL
        "08 - Enum struct classes surcharge/18 - Point.cpp")

add_executable(ex08_19 EXCLUDE_FROM_ALL
        "08 - Enum struct classes surcharge/19 - Point avec constructeurs.cpp")

add_executable(ex08_20 EXCLUDE_FROM_ALL
        "08 - Enum struct classes surcharge/20 - Point avec limites de deplacement.cpp")

add_executable(ex08_21 EXCLUDE_FROM_ALL
        "08 - Enum struct classes surcharge/21 - Pays.cpp")

add_executable(ex08_22 EXCLUDE_FROM_ALL
        "08 - Enum struct classes surcharge/22 - Robot.cpp")

add_executable(ex08_23 EXCLUDE_FROM_ALL
        "08 - Enum struct classes surcharge/23 - Voitures.cpp")

add_executable(ex08_25 EXCLUDE_FROM_ALL
        "08 - Enum struct classes surcharge/25 - Point avec operateurs.cpp")

add_executable(ex08_26 EXCLUDE_FROM_ALL
        "08 - Enum struct classes surcharge/26 - Surcharge des operateurs - MonEntier.cpp")

add_executable(ex08_27 EXCLUDE_FROM_ALL
        "08 - Enum struct classes surcharge/27 - Surcharge des operateurs - Jour.cpp")

add_executable(ex08_28 EXCLUDE_FROM_ALL
        "08 - Enum struct classes surcharge/28 - operateurs hhmm.cpp")

add_executable(ex08_29 EXCLUDE_FROM_ALL
        "08 - Enum struct classes surcharge/29 - carnet adresses.cpp")

add_executable(ex08_30 EXCLUDE_FROM_ALL
        "08 - Enum struct classes surcharge/30 - Point - compilation separee/main.cpp"
        "08 - Enum struct classes surcharge/30 - Point - compilation separee/Point.h"
        "08 - Enum struct classes surcharge/30 - Point - compilation separee/Point.cpp")

add_executable(ex08_31 EXCLUDE_FROM_ALL
        "08 - Enum struct classes surcharge/31 - Voitures - compilation separee/main.cpp"
        "08 - Enum struct classes surcharge/31 - Voitures - compilation separee/Voiture.h"
        "08 - Enum struct classes surcharge/31 - Voitures - compilation separee/Voiture.cpp")

add_executable(ex08_32 EXCLUDE_FROM_ALL
        "08 - Enum struct classes surcharge/32 - Messages/main.cpp"
        "08 - Enum struct classes surcharge/32 - Messages/message.h"
        "08 - Enum struct classes surcharge/32 - Messages/message.cpp")


# 09 - Allocation dynamique pointeurs
add_executable(ex09_02 EXCLUDE_FROM_ALL
        "09 - Allocation dynamique pointeurs/02 - pointeurs.cpp")

add_executable(ex09_03 EXCLUDE_FROM_ALL
        "09 - Allocation dynamique pointeurs/03 - tableau et structure.cpp")

add_executable(ex09_04 EXCLUDE_FROM_ALL
        "09 - Allocation dynamique pointeurs/04 - new et delete.cpp")

add_executable(ex09_05 EXCLUDE_FROM_ALL
        "09 - Allocation dynamique pointeurs/05 - classe Tab.cpp")
