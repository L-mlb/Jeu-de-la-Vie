/* But du test : 
1.Créer un jeu à partir de la grille initiale.
2.Faire évoluer le jeu du nombre d'itérations demandé.
3.Comparer la grille obtenue avec la grille attendue.
4.Retourner true si elles sont identiques, false sinon.
*/ 


#include <iostream>
#include <cassert>

#include "JeuDeLaVie.h"
#include "Grille.h"
#include "Position.h"
#include "RegleConway.h"
#include "Normale.h"

// Vérifie que la grille obtenue après un certain nombre
// d'itérations correspond à la grille attendue.
bool verifierEvolution(
    Grille_Jeu::Grille grilleInitiale,
    Grille_Jeu::Grille grilleAttendue,
    int iterations
) {
    Regle_Jeu::RegleConway regles;
    Grille_Jeu::Normale gestion;

    JeuDeLaVie jeu(&regles, &gestion, grilleInitiale);

    // Faire évoluer le jeu
    for (int i = 0; i < iterations; i++) {
        jeu.evoluer();
    }

    // Récupérer la grille obtenue
    Grille_Jeu::Grille& resultat = jeu.getGrille();

    // Vérifier les dimensions
    if (resultat.getLargeur() != grilleAttendue.getLargeur()
        || resultat.getHauteur() != grilleAttendue.getHauteur()) {
        return false;
    }

    // Comparer chaque cellule
    for (int ligne = 0; ligne < resultat.getHauteur(); ligne++) {
        for (int colonne = 0; colonne < resultat.getLargeur(); colonne++) {

            Position_Cellule::Position p(ligne, colonne);

            if (resultat.getCellule(p).estVivante()
                != grilleAttendue.getCellule(p).estVivante()) {
                return false;
            }
        }
    }

    return true;
}


// TEST 1 : un bloc stable
void testerBlocStable() {

    Grille_Jeu::Grille initiale(4, 4);
    Grille_Jeu::Grille attendue(4, 4);

    // Création du bloc de 4 cellules vivantes
    for (int ligne = 1; ligne <= 2; ligne++) {
        for (int colonne = 1; colonne <= 2; colonne++) {
            Position_Cellule::Position p(ligne, colonne);

            initiale.getCellule(p).setVivante(true);
            attendue.getCellule(p).setVivante(true);
        }
    }

    assert(verifierEvolution(initiale, attendue, 1));
    assert(verifierEvolution(initiale, attendue, 5));

    std::cout << "Test bloc stable : reussi !" << std::endl;
}


// TEST 2 : évolution sur plusieurs générations
void testerEvolutionSurPlusieursIterations() {

    Grille_Jeu::Grille initiale(5, 5);
    Grille_Jeu::Grille attendue(5, 5);

    // Création d'un clignotant horizontal
    for (int colonne = 1; colonne <= 3; colonne++) {
        Position_Cellule::Position p(2, colonne);
        initiale.getCellule(p).setVivante(true);
    }

    // Après 1 génération, le clignotant devient vertical
    Grille_Jeu::Grille verticale(5, 5);

    for (int ligne = 1; ligne <= 3; ligne++) {
        Position_Cellule::Position p(ligne, 2);
        verticale.getCellule(p).setVivante(true);
    }

    // Après 2 générations, il retrouve sa forme horizontale
    for (int colonne = 1; colonne <= 3; colonne++) {
        Position_Cellule::Position p(2, colonne);
        attendue.getCellule(p).setVivante(true);
    }

    assert(verifierEvolution(initiale, verticale, 1));
    assert(verifierEvolution(initiale, attendue, 2));

    std::cout << "Test evolution sur plusieurs iterations : reussi !" << std::endl;
}


// Lancement des tests
int main() {

    testerBlocStable();
    testerEvolutionSurPlusieursIterations();

    std::cout << "\nTous les tests sont reussis !" << std::endl;

    return 0;
}


