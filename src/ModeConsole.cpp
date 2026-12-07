#include "ModeConsole.h"
#include "Fichier.h"
    
#include <filesystem>
#include <string>

namespace Mode_Jeu {

    ModeConsole::ModeConsole(JeuDeLaVie& j, std::string fichier): Mode(j), nomFichierEntree(fichier){

    }

    void ModeConsole :: executer(int iterations){
        Fichier fichier;

        // Creation du dossier de sortie
        std::filesystem::path chemin(nomFichierEntree);
        std::string nomDossier = chemin.stem().string() + "_out";

        std::filesystem::path dossierSortie = chemin.parent_path() / nomDossier;

        std::filesystem::create_directories(dossierSortie);

        // Evolution et enregistrement de chaque generation
        for (int i = 1; i <= iterations; i++)
        {
            jeu.evoluer();

            std::string nomFichier = "iteration_" + std::to_string(i) + ".txt";
            std::string cheminSortie =(dossierSortie / nomFichier).string();
            fichier.enregistrerGrille(jeu.getGrille(), cheminSortie);
        }
    }
}