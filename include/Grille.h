#pragma once

#include <vector>

#include "Cellule.h"
#include "Position.h"

namespace Grille_Jeu {
class Grille {
    private:
        int largeur;
        int hauteur;
        std::vector<std::vector<Cellule_Jeu::Cellule>> cellules;
    public:
        Grille(int largeur, int hauteur);

        // 1. Getters pour que Voisins, Fichier et ModeGraphique connaissent les dimensions
        int getLargeur() const;
        int getHauteur() const;

        // 2. Version modifiable (utilisée par JeuDeLaVie::evoluer pour changer les cellules)
        Cellule_Jeu::Cellule& getCellule(Position_Cellule::Position p);

        // 3. Version lecture seule (utilisée par Voisins et ModeGraphique sur une grille const)
        const Cellule_Jeu::Cellule& getCellule(Position_Cellule::Position p) const;
};   
} 
