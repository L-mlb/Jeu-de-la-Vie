#include "Torique.h"

namespace Grille_Jeu{
        bool Torique::limiteGrille(Position_Cellule::Position& p, int largeur, int hauteur) {
            if (p.getLigne() < 0 || p.getLigne() >= hauteur || p.getColonne() < 0 || p.getColonne() >= largeur) {  // || est l'opérateur "OU" en C++
                if (p.getLigne() < 0) {
                    p.setLigne(hauteur - 1); // Revenir à la dernière ligne. -1 car les indices commencent à 0, donc la dernière ligne est hauteur - 1
                } 

                if (p.getLigne() >= hauteur) {
                    p.setLigne(0); // Revenir à la première ligne
                }
    
                if (p.getColonne() < 0) {
                    p.setColonne(largeur - 1); // Revenir à la dernière colonne. -1 car les indices commencent à 0, donc la dernière colonne est largeur - 1
                }
                
                if (p.getColonne() >= largeur) {
                    p.setColonne(0); // Revenir à la première colonne
                }
            }
    
            return true; // La position est maintenant à l'intérieur des limites de la grille
        }
}