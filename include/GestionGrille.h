#pragma once 

#include "Position.h"

namespace Grille_Jeu {
    class GestionGrille {
        public: 
        // Vérifie qu'une position (qui peut être en dehors de la grille) est utilisable dans une grille de largeur x hauteur.
        // Retourne true si on peut lire la cellule à cette position, false sinon.
        // La position est passée par référence : une grille torique la modifie pour la ramener dans la grille.
        virtual bool limiteGrille(Position_Cellule::Position& p, int largeur, int hauteur) = 0;
        virtual ~GestionGrille() = default;
    };
}