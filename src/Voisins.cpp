#include "Voisins.h"

// (en grille torique, limiteGrille modifie "voisin" pour le ramener de l'autre côté de la grille)

namespace Position_Cellule {
    int Voisins::nmbVoisinsVivants(const Grille_Jeu::Grille& g, const Position_Cellule::Position& p, Grille_Jeu::GestionGrille& gst) {
        int nmbVoisinsVivants = 0;

        // Parcourir les positions des voisins
        for (int i = -1; i <= 1; ++i) {
            for (int j = -1; j <= 1; ++j) {
                // Ignorer la position de la cellule elle-même
                if (i == 0 && j == 0) {
                    continue;
                }

                Position voisin(p.getLigne() + i, p.getColonne() + j);

                // Vérifier si la position du voisin est dans les limites de la grille
                if (gst.limiteGrille(voisin, g.getLargeur(), g.getHauteur())) {
                    // Vérifier si le voisin est vivant
                    if (g.getCellule(voisin).estVivante()) {
                        nmbVoisinsVivants++;
                    }
                }
            }
        }
        return nmbVoisinsVivants;
    }
}


