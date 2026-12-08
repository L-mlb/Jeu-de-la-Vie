//Grille normale : une position n'est valide que si elle est à l'intérieur de la grille.
//Les cellules des bords ont donc moins de 8 voisines.

#pragma once 

#include "GestionGrille.h"

namespace Grille_Jeu {
    class Normale : public GestionGrille {
        public:
            bool limiteGrille(Position_Cellule::Position& p, int largeur, int hauteur) override;
    };

} 