#pragma once 

#include "Mode.h"
#include "JeuDeLaVie.h"
#include <string>

namespace Mode_Jeu {
    class ModeConsole : public Mode_Jeu::Mode {
    private: 
        std::string nomFichierEntree;
    public:
        ModeConsole(JeuDeLaVie& j, std::string f);
        void executer(int i) override;
    };
}