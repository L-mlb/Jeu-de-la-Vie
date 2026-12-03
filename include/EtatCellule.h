#pragma once

namespace Cellule_Jeu {
    class EtatCellule {
        public:
            virtual bool estVivante() = 0;
            virtual ~EtatCellule() = default;
    };  
}// fin du namespace Cellule_Jeu