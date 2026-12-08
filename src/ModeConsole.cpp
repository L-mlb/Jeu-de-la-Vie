#include "ModeConsole.h"
#include "Fichier.h"

#include <filesystem>
#include <string>

namespace Mode_Jeu {

    namespace {
        std::string cheminDossierSortie;
    }

    ModeConsole::ModeConsole(JeuDeLaVie& j, std::string fichier)
        : Mode(j) {

        // Création du dossier de sortie
        std::filesystem::path chemin(fichier);

        std::string nomDossier = chemin.stem().string() + "_out";

        std::filesystem::path dossierSortie =
            chemin.parent_path() / nomDossier;

        std::filesystem::create_directories(dossierSortie);

        cheminDossierSortie = dossierSortie.string();
    }


    // Enregistrement d'une génération sans évolution
    void ModeConsole::enregistrerGeneration(int numeroGeneration) {

        Fichier fichier;

        std::string nomFichier =
            "iteration_" + std::to_string(numeroGeneration) + ".txt";

        std::filesystem::path cheminFichier =
            std::filesystem::path(cheminDossierSortie) / nomFichier;

        fichier.enregistrerGrille(
            jeu.getGrille(),
            cheminFichier.string()
        );
    }


    // Exécution du mode console seul
    void ModeConsole::executer(int iterations) {

        for (int i = 1; i <= iterations; i++) {

            jeu.evoluer();

            enregistrerGeneration(i);
        }
    }

}
