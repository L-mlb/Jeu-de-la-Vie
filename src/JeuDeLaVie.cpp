#include "JeuDeLaVie.h"

JeuDeLaVie::JeuDeLaVie(Regle_Jeu::Regles* r, Grille_Jeu::GestionGrille* gst, Grille_Jeu::Grille g) : r(r), gst(gst), g(g) {
}

Grille_Jeu::Grille& JeuDeLaVie::getGrille() {
    return g;
}

void JeuDeLaVie::evoluer()
{
    std::vector<std::vector<bool>> nouveauxEtats(g.getHauteur(), std::vector<bool>(g.getLargeur()));

    for (int ligne = 0; ligne < g.getHauteur(); ligne++)
    {
        for (int colonne = 0; colonne < g.getLargeur(); colonne++)
        {
            Position_Cellule::Position p(ligne, colonne);

            int nmbVoisins = v.nmbVoisinsVivants(g, p, *gst);

            Cellule_Jeu::Cellule& cellule = g.getCellule(p);

            nouveauxEtats[ligne][colonne] = r->prochainEtat(cellule.estVivante(), nmbVoisins);

        }
    }

    for (int ligne = 0; ligne < g.getHauteur(); ligne++)
    {
        for (int colonne = 0; colonne < g.getLargeur(); colonne++)
        {
            Position_Cellule::Position p(ligne, colonne);

            g.getCellule(p).setVivante(nouveauxEtats[ligne][colonne]);
        }
    }

}
