#pragma once 

#include "Position.h"

namespace Grille_Jeu {
    class GestionGrille {
        public: 
        virtual bool limiteGrille(Position_Cellule::Position& p, int largeur, int hauteur) = 0;
        virtual ~GestionGrille() = default;
    };
}