#pragma once 

#include <string>

#include "Grille.h"

namespace Mode_Jeu {
    // Lecture et écriture des grilles dans des fichiers texte, au format de l'énoncé :
    // première ligne = hauteur puis largeur, ensuite une ligne de 0 (morte) et de 1 (vivante) par ligne de la grille.
    class Fichier {
        public:
        // Lit le fichier "chemin" et retourne la grille correspondante
        Grille_Jeu::Grille chargerGrille(std::string chemin);
        // Écrit la grille g dans le fichier "chemin" (le fichier est créé, ou remplacé s'il existe déjà)
        void enregistrerGrille(Grille_Jeu::Grille& g, std::string chemin);
    };
}