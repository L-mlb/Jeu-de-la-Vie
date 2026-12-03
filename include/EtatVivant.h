#pragma once

#include "EtatCellule.h"

namespace Cellule_Jeu {
    class EtatVivant : public EtatCellule {
        public:
            bool estVivante() override;
    };
} 