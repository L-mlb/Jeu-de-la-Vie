#include "ModeConsole.h"
#include "Fichier.h"

#include <filesystem>
#include <string>

namespace Mode_Jeu {

    namespace {
        // Chemin du dossier de sortie (<nom_du_fichier>_out), rempli par le constructeur.
        // Le namespace anonyme rend cette variable visible uniquement dans ce fichier (elle est partagée par tous les ModeConsole).
        std::string cheminDossierSortie;
    }

    ModeConsole::ModeConsole(JeuDeLaVie& j, std::string fichier)
        : Mode(j) {

        // Création du dossier de sortie
        std::filesystem::path chemin(fichier);

        // stem() = nom du fichier sans son extension (ex : grille.txt -> grille), d'où le dossier grille_out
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

            // On calcule la génération i, puis on l'enregistre dans iteration_i.txt
            jeu.evoluer();

            enregistrerGeneration(i);
        }
    }

}
