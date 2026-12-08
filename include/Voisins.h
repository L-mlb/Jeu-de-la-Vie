#pragma once 

#include "Grille.h"
#include "Position.h"
#include "GestionGrille.h"

namespace Position_Cellule {
    // Compte les voisines vivantes d'une cellule (les 8 cellules qui l'entourent).
    // Le résultat sur les bords dépend du type de grille (Normale ou Torique) passé en paramètre.
    class Voisins {
        public: 
            // Retourne le nombre de voisines vivantes de la cellule située en p (la cellule elle-même n'est pas comptée)
            int nmbVoisinsVivants(const Grille_Jeu::Grille& g, const Position_Cellule::Position& p, Grille_Jeu::GestionGrille& gst);
    };
}