#pragma once 

#include <string>

#include "Grille.h"

namespace Mode_Jeu {
    class Fichier {
        public:
        Grille_Jeu::Grille chargerGrille(std::string chemin);
        void enregistrerGrille(Grille_Jeu::Grille& g, std::string chemin);
    };
}