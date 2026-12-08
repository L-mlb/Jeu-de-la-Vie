#include "JeuDeLaVie.h"

// Le jeu garde les adresses des règles et de la gestion des bords (pas de copie) et une copie de la grille de départ
JeuDeLaVie::JeuDeLaVie(Regle_Jeu::Regles* r, Grille_Jeu::GestionGrille* gst, Grille_Jeu::Grille g) : r(r), gst(gst), g(g) {
}

Grille_Jeu::Grille& JeuDeLaVie::getGrille() {
    return g;
}

void JeuDeLaVie::evoluer()
{
    // Étape 1 : on calcule le nouvel état de TOUTES les cellules sans modifier la grille.
    // Si on la modifiait en même temps, une cellule déjà mise à jour fausserait le comptage des voisines des cellules suivantes :
    // toute la nouvelle génération doit être calculée à partir de l'ancienne.
    std::vector<std::vector<bool>> nouveauxEtats(g.getHauteur(), std::vector<bool>(g.getLargeur()));

    for (int ligne = 0; ligne < g.getHauteur(); ligne++)
    {
        for (int colonne = 0; colonne < g.getLargeur(); colonne++)
        {
            Position_Cellule::Position p(ligne, colonne);

            Cellule_Jeu::Cellule& cellule = g.getCellule(p);

            if (cellule.estObstacle()) {
                // Un obstacle ne change jamais d'état : on garde son état actuel (vivant ou mort)
                nouveauxEtats[ligne][colonne] = cellule.estVivante();
            }
            else {
                int nmbVoisins = v.nmbVoisinsVivants(g, p, *gst);

                nouveauxEtats[ligne][colonne] = r->prochainEtat(cellule.estVivante(), nmbVoisins);
            }

        }
    }

    // Étape 2 : on applique à la grille les nouveaux états calculés à l'étape 1
    for (int ligne = 0; ligne < g.getHauteur(); ligne++)
    {
        for (int colonne = 0; colonne < g.getLargeur(); colonne++)
        {
            Position_Cellule::Position p(ligne, colonne);

            g.getCellule(p).setVivante(nouveauxEtats[ligne][colonne]);
        }
    }

}
