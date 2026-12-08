#pragma once // sert à dire au programme de ne pas inclure plusieurs fois le même fichier appelé par un include "fichier.h"
#include "EtatCellule.h"

namespace Cellule_Jeu {
    class Cellule {
        private :
            // État actuel de la cellule (EtatVivant ou EtatMort) : créé avec new et supprimé par la cellule
            EtatCellule* etat;
            bool obstacle;// Si true, la cellule est un obstacle : son état ne change jamais pendant la simulation (bonus 2)
        public:
            Cellule();
            bool estObstacle() const;
            bool estVivante() const;
            void setObstacle(bool obstacle);
            void setVivante(bool vivante);
            Cellule(const Cellule& autre);
            Cellule& operator=(const Cellule& autre);
            ~Cellule();
    };

} 
