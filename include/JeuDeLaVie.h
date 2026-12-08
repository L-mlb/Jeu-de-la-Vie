// Classe centrale de la logique du jeu (aucune dépendance à SFML : l'affichage est dans les classes Mode).
// Elle combine la grille, les règles (Regles) et la gestion des bords (GestionGrille).
// Les règles et la gestion des bords sont fournies au constructeur (injection de dépendances) : JeuDeLaVie ne les possède pas,
// les objets doivent donc exister aussi longtemps que le jeu.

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
        JeuDeLaVie(Regle_Jeu::Regles* r, Grille_Jeu::GestionGrille* gst, Grille_Jeu::Grille g);// g est la grille de départ : le jeu en garde sa propre copie
        Grille_Jeu::Grille& getGrille();// Donne accès à la grille actuelle (utilisé par les modes pour l'afficher ou l'enregistrer)
        void evoluer();// Fait passer la grille à la génération suivante (une itération)
};