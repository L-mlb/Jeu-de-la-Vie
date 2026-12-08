#pragma once 

#include "Mode.h"
#include "JeuDeLaVie.h"
#include <string>

namespace Mode_Jeu {
    class ModeConsole : public Mode {
    private: 
        std::string nomFichierEntree;
    public:
        ModeConsole(JeuDeLaVie& j, std::string fichier);
        void executer(int i) override;
        void enregistrerGeneration(int numeroGeneration);// Enregistre la génération actuelle sans faire évoluer le jeu

    };
}