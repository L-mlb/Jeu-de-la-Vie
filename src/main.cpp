#include "Grille.h"
#include "Position.h"
#include "RegleConway.h"
#include "Normale.h"
#include "JeuDeLaVie.h"
#include "ModeGraphique.h"

int main() {
    // 1. Création d'une grille de 20 lignes et 20 colonnes
    Grille_Jeu::Grille grille(20, 20);

    // 2. Création d'un clignotant horizontal
    for (int colonne = 9; colonne <= 11; colonne++) {
        Position_Cellule::Position p(10, colonne);
        grille.getCellule(p).setVivante(true);
    }

    // 3. Création des règles et de la gestion de grille
    Regle_Jeu::RegleConway regles;
    Grille_Jeu::Normale gestion;

    // 4. Création du Jeu de la Vie
    JeuDeLaVie jeu(&regles, &gestion, grille);

    // 5. Création du mode graphique
    Mode_Jeu::ModeGraphique graphique(jeu, 15);

    // 6. Lancement de l'affichage
    graphique.executer(0);

    return 0;
}
