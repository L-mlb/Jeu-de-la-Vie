#pragma once

#include "EtatCellule.h"

namespace Cellule_Jeu {
    class EtatMort : public EtatCellule {
        public:
            bool estVivante() override;
    };
}// fin du namespace Cellule_Jeu