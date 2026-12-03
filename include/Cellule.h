#pragma once 
#include "EtatCellule.h"

namespace Cellule_Jeu {

class Cellule {
    private :
        EtatCellule* etat;
        bool obstacle;
};

} // Fin du namespace Cellule  