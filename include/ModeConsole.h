#pragma once 

#include "Mode.h"
#include "JeuDeLaVie.h"
#include <string>

namespace Mode_Jeu {
    // Mode console : fait évoluer le jeu pendant n itérations et enregistre chaque génération dans un fichier
    // iteration_1.txt, iteration_2.txt... placé dans le dossier <nom_du_fichier_d_entree>_out.
    class ModeConsole : public Mode {
    private: 
        std::string nomFichierEntree;
    public:
        // fichier : chemin du fichier d'entrée, utilisé pour nommer le dossier de sortie (créé ici)
        ModeConsole(JeuDeLaVie& j, std::string fichier);
        // Fait évoluer le jeu i fois et enregistre le résultat de chaque itération
        void executer(int i) override;
        void enregistrerGeneration(int numeroGeneration);// Enregistre la génération actuelle sans faire évoluer le jeu

    };
}