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
            int getLargeur() const;
            int getHauteur() const;
            Cellule_Jeu::Cellule& getCellule(Position_Cellule::Position p);
            const Cellule_Jeu::Cellule& getCellule(Position_Cellule::Position p) const;
    };
}
