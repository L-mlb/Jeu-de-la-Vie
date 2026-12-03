#pragma once

namespace Cellule_Jeu {
    class EtatVivant : public EtatCellule {
        public:
            bool estVivante() override;
    };
} // fin du namespace Cellule_Jeu