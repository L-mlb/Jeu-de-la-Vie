#pragma once 

#include "GestionGrille.h"

namespace Grille_Jeu {

    class Normale : public GestionGrille {
        public:
            bool limiteGrille(Position_Cellule::Position& p, int largeur, int hauteur) override;
    };

} 