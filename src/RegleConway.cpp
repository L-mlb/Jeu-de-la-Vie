#include "RegleConway.h"

namespace Regle_Jeu {
    bool RegleConway::prochainEtat(bool vivante, int cellules_voisines) {
        if (vivante==true) {
            // Une cellule vivante reste vivante si elle a 2 ou 3 voisins vivants
            return (cellules_voisines == 2 || cellules_voisines == 3); // Retourne true si la cellule reste vivante, sinon false
        } 
        else {
            // Une cellule morte devient vivante si elle a exactement 3 voisins vivants
            return (cellules_voisines == 3); // Retourne true si la cellule devient vivante, sinon false
        }
    }
}