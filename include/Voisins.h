#pragma once 

#include "Grille.h"
#include "Position.h"
#include "GestionGrille.h"

namespace Position_Cellule {
    class Voisins {
        public: 
            int nmbVoisinsVivants(const Grille_Jeu::Grille& g, const Position_Cellule::Position& p, Grille_Jeu::GestionGrille& gst);
    };
}