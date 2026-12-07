//J'include toutes les classes pour que le main puisse les utiliser et que je puisse compiler(et vérifier que ça marche) sans avoir à coder les classes.
//Peut être qu'on pourrait ranger les fichiers.h dans des dossiers au nom de leur namespace pour que ce soit plus clair.
//--> dans ce cas là il faudra changer les includes (en mettant les chemins complets) dans les fichiers.h et .cpp pour que ça compile.
#include <iostream>
#include "Cellule.h"
#include "EtatCellule.h"
#include "EtatVivant.h"
#include "EtatMort.h"
#include "Position.h"
#include "Grille.h"
#include "GestionGrille.h"
#include "Normale.h"
#include "Torique.h"
#include "Voisins.h"
#include "Regles.h"
#include "RegleConway.h"
#include "JeuDeLaVie.h"
#include "Mode.h"
#include "ModeConsole.h"
#include "ModeGraphique.h"
#include "Fichier.h"

int main(){
Grille_Jeu::Grille g(5,5);

Regle_Jeu::RegleConway regle;

Grille_Jeu::Normale gestion;

JeuDeLaVie jeu(&regle, &gestion, g);

jeu.evoluer();
}
