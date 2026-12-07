#pragma once 

#include "Grille.h"
#include "Regles.h"
#include "GestionGrille.h"
#include "Voisins.h"


class JeuDeLaVie {
    private:
        Grille_Jeu::Grille g;
        Regle_Jeu::Regles* r;
        Grille_Jeu::GestionGrille* gst;
        Position_Cellule::Voisins v;
    public:
        JeuDeLaVie(Regle_Jeu::Regles* r, Grille_Jeu::GestionGrille* gst, Grille_Jeu::Grille g);
        Grille_Jeu::Grille& getGrille();
        void evoluer();
};