#pragma once

#include "Regles.h"

namespace Regle_Jeu {

    class RegleConway : public Regles {
        public:
            bool prochainEtat(bool vivante, int cellules_voisines) override;
    };

}