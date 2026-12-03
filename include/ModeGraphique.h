#pragma once 

#include "Mode.h"
#include "JeuDeLaVie.h"

namespace Mode_Jeu {
    class ModeGraphique : public Mode_Jeu::Mode {
        private:
            int tailleCellule;
        public:
            ModeGraphique(JeuDeLaVie& j, int t);
            void executer(int i) override;
            void afficherGrille();
            void gererEvenements();
    };
}