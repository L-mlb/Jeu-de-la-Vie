
#include "Fichier.h"
#include <fstream>
#include <iostream>
#include <stdexcept>

namespace Mode_Jeu {

    Grille_Jeu::Grille Fichier::chargerGrille(std::string chemin) {

        std::ifstream fichier(chemin);

        // Vérifier que le fichier existe et peut être ouvert
        if (!fichier.is_open()) {
            throw std::runtime_error("Impossible d'ouvrir le fichier : " + chemin);
        }

        int hauteur = 0;
        int largeur = 0;

        // Lire les dimensions
        if (!(fichier >> hauteur >> largeur)) {
            throw std::runtime_error("Impossible de lire les dimensions de la grille.");
        }

        // Vérifier les dimensions
        if (hauteur <= 0 || largeur <= 0) {
            throw std::runtime_error("Les dimensions de la grille sont invalides.");
        }

        // Créer la grille
        Grille_Jeu::Grille grille(hauteur, largeur);

        // Lire l'état de chaque cellule
        for (int ligne = 0; ligne < hauteur; ligne++) {
            for (int colonne = 0; colonne < largeur; colonne++) {

                int etat;

                if (!(fichier >> etat) || (etat != 0 && etat != 1)) {
                    throw std::runtime_error("Erreur dans la matrice de la grille.");
                }

                Position_Cellule::Position p(ligne, colonne);

                grille.getCellule(p).setVivante(etat == 1);
            }
        }

        return grille;
    }


    void Fichier::enregistrerGrille(Grille_Jeu::Grille& g, std::string chemin) {

        std::ofstream fichier(chemin);

        if (!fichier.is_open()) {
            throw std::runtime_error("Impossible de creer le fichier : " + chemin);
        }

        fichier << g.getHauteur() << " " << g.getLargeur() << '\n';

        for (int ligne = 0; ligne < g.getHauteur(); ligne++) {

            for (int colonne = 0; colonne < g.getLargeur(); colonne++) {

                Position_Cellule::Position p(ligne, colonne);

                fichier << (g.getCellule(p).estVivante() ? 1 : 0);

                if (colonne < g.getLargeur() - 1) {
                    fichier << " ";
                }
            }

            fichier << '\n';
        }
    }
}
