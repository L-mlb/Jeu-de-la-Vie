// Grille torique (bonus 1) : la dernière ligne est voisine de la première, et la dernière colonne de la première.
//Une position qui sort de la grille est ramenée de l'autre côté : elle est donc toujours valide.

#pragma once

#include "GestionGrille.h"

namespace Grille_Jeu {
    class Torique : public GestionGrille {
        public:
            bool limiteGrille(Position_Cellule::Position& p, int largeur, int hauteur) override;
    };

} 