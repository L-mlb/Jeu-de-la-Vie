//J'include toutes les classes pour que le main puisse les utiliser et que je puisse compiler(et vérifier que ça marche) sans avoir à coder les classes.
//Peut être qu'on pourrait ranger les fichiers.h dans des dossiers au nom de leur namespace pour que ce soit plus clair.
//--> dans ce cas là il faudra changer les includes (en mettant les chemins complets) dans les fichiers.h et .cpp pour que ça compile.

#include <iostream>
#include <cstdlib>
#include <ctime>

#include "Position.h"
#include "Grille.h"
#include "GestionGrille.h"
#include "Normale.h"
#include "Torique.h"
#include "RegleConway.h"
#include "JeuDeLaVie.h"
#include "ModeConsole.h"
#include "ModeGraphique.h"

int main() {

    // 1. Initialisation du générateur aléatoire
    std::srand(static_cast<unsigned int>(std::time(nullptr)));

    // 2. Demande des dimensions de la grille
    int hauteur;
    int largeur;

    std::cout << "Hauteur de la grille : ";
    std::cin >> hauteur;

    std::cout << "Largeur de la grille : ";
    std::cin >> largeur;

    if (hauteur <= 0 || largeur <= 0) {
        std::cerr << "Dimensions invalides." << std::endl;
        return 1;
    }

    // 3. Création automatique de la grille
    Grille_Jeu::Grille grille(hauteur, largeur);

    // Initialisation aléatoire des cellules
    for (int ligne = 0; ligne < hauteur; ligne++) {
        for (int colonne = 0; colonne < largeur; colonne++) {

            Position_Cellule::Position p(ligne, colonne);

            bool vivante = (std::rand() % 100 < 30);

            grille.getCellule(p).setVivante(vivante);
        }
    }

    // 4. Création des deux types de gestion
    Grille_Jeu::Normale normale;
    Grille_Jeu::Torique torique;

    // 5. Choix du type de grille
    Grille_Jeu::GestionGrille* gestion = nullptr;

    int choix;

    std::cout << "Choisissez le type de grille :" << std::endl;
    std::cout << "1. Grille normale" << std::endl;
    std::cout << "2. Grille torique" << std::endl;

    std::cin >> choix;

    if (choix == 1) {
        gestion = &normale;
    }
    else if (choix == 2) {
        gestion = &torique;
    }
    else {
        std::cerr << "Choix invalide." << std::endl;
        return 1;
    }

    // 6. Création des règles
    Regle_Jeu::RegleConway regles;

    // 7. Création du jeu
    JeuDeLaVie jeu(&regles, gestion, grille);

    // 8. Création des modes
    // Le nom sert à identifier le dossier de sauvegarde.
    Mode_Jeu::ModeConsole console(jeu, "grille_automatique.txt");

    Mode_Jeu::ModeGraphique graphique(jeu, 15, console);

    // 9. Lancement de la simulation
    graphique.executer(0);

    return 0;
}
