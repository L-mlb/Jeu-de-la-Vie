#pragma once

namespace Regle_Jeu {
    class Regles {
        public:
            virtual bool prochainEtat(bool vivante, int cellules_voisines) = 0;
            virtual ~Regles() = default;
    };
}