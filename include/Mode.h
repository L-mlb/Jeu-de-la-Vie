#pragma once 

#include "JeuDeLaVie.h"

namespace Mode_Jeu {
    class Mode{
        protected:
        JeuDeLaVie& jeu;
        public:
            Mode(JeuDeLaVie& j);
            virtual void executer(int i) = 0;
            virtual ~Mode() = default;
    };
}