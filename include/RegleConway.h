#pragma once

#include "Regles.h"

namespace Regle_Jeu {

    // Règles de Conway :
    //  - une cellule morte avec exactement 3 voisines vivantes devient vivante ;
    //  - une cellule vivante avec 2 ou 3 voisines vivantes reste vivante, sinon elle meurt.
    class RegleConway : public Regles {
        public:
            bool prochainEtat(bool vivante, int cellules_voisines) override;
    };

}