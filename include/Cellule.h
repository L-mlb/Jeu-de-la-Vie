#pragma once // sert à dire au programme de ne pas inclure plusieurs fois le même fichier appelé par un include "fichier.h"
#include "EtatCellule.h"

namespace Cellule_Jeu {
    /* Une cellule de la grille. Au lieu de stocker un booléen, elle possède un objet état (EtatVivant ou EtatMort)
    qu'elle remplace quand elle change d'état (patron de conception "State", avec du polymorphisme).
    Comme elle gère de la mémoire dynamique (new / delete), elle a un constructeur de copie, un opérateur = et un destructeur.
    */
    class Cellule {
        private :
            // État actuel de la cellule (EtatVivant ou EtatMort) : créé avec new et supprimé par la cellule
            EtatCellule* etat;
            // Si true, la cellule est un obstacle : son état ne change jamais pendant la simulation (bonus 2)
            bool obstacle;
        public:
            // Crée une cellule morte qui n'est pas un obstacle
            Cellule();
            bool estObstacle() const;
            bool estVivante() const;
            void setObstacle(bool obstacle);
            // Change l'état de la cellule (true = vivante, false = morte)
            void setVivante(bool vivante);
            Cellule(const Cellule& autre);
            Cellule& operator=(const Cellule& autre);
            ~Cellule();
    };

} 
