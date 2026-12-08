//J'include toutes les classes pour que le main puisse les utiliser et que je puisse compiler(et vérifier que ça marche) sans avoir à coder les classes.
//Peut être qu'on pourrait ranger les fichiers.h dans des dossiers au nom de leur namespace pour que ce soit plus clair.
//--> dans ce cas là il faudra changer les includes (en mettant les chemins complets) dans les fichiers.h et .cpp pour que ça compile.

#include <iostream>

#include "Position.h"
#include "Grille.h"
#include "GestionGrille.h"
#include "Normale.h"
#include "Torique.h"
#include "RegleConway.h"
#include "JeuDeLaVie.h"
#include "ModeConsole.h" 
#include "ModeGraphique.h"
#include "Fichier.h"

int main() {

    // Chargement du fichier initial
    Mode_Jeu::Fichier fichier;

    std::string cheminGrille;

    std::cout << "Chemin du fichier contenant la grille : ";
    std::cin >> cheminGrille;

    // Chargement de la grille
    Grille_Jeu::Grille grille = fichier.chargerGrille(cheminGrille);

    // Création de quelques obstacles
    Position_Cellule::Position p1(2, 4);
    Position_Cellule::Position p2(5, 7);
    Position_Cellule::Position p3(7, 12);
    Position_Cellule::Position p4(19, 11);
    Position_Cellule::Position p5(8, 14);
    Position_Cellule::Position p6(19, 4);
    Position_Cellule::Position p7(11, 17);
    Position_Cellule::Position p8(1, 22);
    Position_Cellule::Position p9(15, 12);

    grille.getCellule(p1).setObstacle(true);
    grille.getCellule(p2).setObstacle(true);
    grille.getCellule(p3).setObstacle(true);
    grille.getCellule(p4).setObstacle(true);
    grille.getCellule(p5).setObstacle(true);
    grille.getCellule(p6).setObstacle(true);
    grille.getCellule(p7).setObstacle(true);
    grille.getCellule(p8).setObstacle(true);
    grille.getCellule(p9).setObstacle(true);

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

    Mode_Jeu::ModeGraphique graphique(jeu, 25, console);    //le n° est la taille des pixels de la grille

    // 9. Lancement de la simulation
    graphique.executer(0);

    return 0;
}
