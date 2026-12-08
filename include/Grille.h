// Grille rectangulaire de cellules (tableau à deux dimensions).
// Elle se contente de stocker les cellules : les règles du jeu sont dans d'autres classes (une classe = une responsabilité).

#pragma once
#include <vector>
#include "Cellule.h"
#include "Position.h"

namespace Grille_Jeu {
    
    class Grille {
        private:
  
            int largeur;// Nombre de colonnes
            int hauteur;// Nombre de lignes
            std::vector<std::vector<Cellule_Jeu::Cellule>> cellules;// cellules[ligne][colonne]
        public:
            Grille(int hauteur, int largeur);// Crée une grille de "hauteur" lignes et "largeur" colonnes dont toutes les cellules sont mortes 
            int getLargeur() const;
            int getHauteur() const;
            Cellule_Jeu::Cellule& getCellule(Position_Cellule::Position p);// Retourne la cellule située en p, que l'on peut modifier. 
            const Cellule_Jeu::Cellule& getCellule(Position_Cellule::Position p) const; //Pareil mais que en lecture (utilisable sur une grille const)
    };
}
