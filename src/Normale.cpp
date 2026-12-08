#include "Normale.h"

namespace Grille_Jeu {
    // Retourne true uniquement si la position est dans la grille (ligne de 0 à hauteur - 1, colonne de 0 à largeur - 1)
    bool Normale::limiteGrille(Position_Cellule::Position& p, int largeur, int hauteur) {
        if (p.getLigne() < 0 || p.getLigne() >= hauteur || p.getColonne() < 0 || p.getColonne() >= largeur) {   // || est l'opérateur "OU" en C++
            return false; // Position en dehors des limites de la grille
        }
        else {
            return true; // Position à l'intérieur des limites de la grille
        }   
    }
}