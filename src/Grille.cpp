#include "Grille.h"
#include "Cellule.h" 


namespace Grille_Jeu {
    // Crée hauteur x largeur cellules, toutes mortes au départ (voir l'explication de la liste d'initialisation en bas du fichier)
    Grille::Grille(int hauteur, int largeur) : cellules(hauteur, std::vector<Cellule_Jeu::Cellule>(largeur)) { 
        this->largeur = largeur;
        this->hauteur = hauteur;
    }

    int Grille::getLargeur() const {
        return largeur;
    }

    int Grille::getHauteur() const {
        return hauteur;
    }

    const Cellule_Jeu::Cellule& Grille::getCellule(Position_Cellule::Position p) const {
        return cellules[p.getLigne()][p.getColonne()]; // On renvoie cellule[ligne][colonne] 
    }

    Cellule_Jeu::Cellule& Grille::getCellule(Position_Cellule::Position p) {
        return cellules[p.getLigne()][p.getColonne()]; // On renvoie cellule[ligne][colonne] 
    }
}


/* std::vector<Cellule_Jeu::Cellule>(largeur)) est un appel au constructeur de std::vector 

vector possède plusieurs constructeurs qui existent dans la bibliothèque standard C++. 
--> on a : std::vector(nmbElements)

Du coup std::vector<Cellule_Jeu::Cellule>(largeur) crée un vecteur de largeur cellules 
Chaque cellule étant initialisée avec le constructeur par défaut de la classe Cellule_Jeu::Cellule.

Ensuite cellules(hauteur, ...) va dupliqer largeur nmbHauteur fois
car il est de la forme std::vector(nmbElements, valeurInitiale) avec std::vector<Cellule_Jeu::Cellule>(largeur) comme valeurInitiale.
*/