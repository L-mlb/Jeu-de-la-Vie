#include "Fichier.h"
#include <fstream>

namespace Mode_Jeu {
    Grille_Jeu::Grille Fichier::chargerGrille(std::string chemin) {
        std::ifstream fichier(chemin); // lire les données depuis un fichier

        int hauteur;
        int largeur;

        fichier >> hauteur >> largeur;

        Grille_Jeu::Grille grille(hauteur, largeur); //hauteur correspond aux lignes et largeur aux colonnes d'un tableau

        for (int ligne = 0; ligne < hauteur; ligne++)
        {
            for (int colonne = 0; colonne < largeur; colonne++)
            {
                int etat;

                fichier >> etat;

                Position_Cellule::Position p(ligne, colonne);

                grille.getCellule(p).setVivante(etat == 1);
            }
        }

        return grille;
    }

    void Fichier::enregistrerGrille(Grille_Jeu::Grille& g, std::string chemin) {
        std::ofstream fichier(chemin); // écrire dans un fichier 

        fichier << g.getHauteur() << " " << g.getLargeur() << '\n'; // on écrit les données dans le fichier

        for (int ligne = 0; ligne < g.getHauteur(); ligne++)
        {
            for (int colonne = 0; colonne < g.getLargeur(); colonne++)
            {
                Position_Cellule::Position p(ligne, colonne);

                fichier << (g.getCellule(p).estVivante()? 1 : 0); // opérateur ternaire de la forme :  condition ? valeur_si_vrai : valeur_si_faux. Equivalent de if(condition){ fichier <<1; }else{fichier<<0; }
                
                if (colonne < g.getLargeur() - 1)
                {
                    fichier << " ";
                }
            }

            fichier << '\n';

        }   
    }
}