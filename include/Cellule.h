#pragma once // sert à dire au programme de ne pas inclure plusieurs fois le même fichier appelé par un include "fichier.h"
#include "EtatCellule.h"

namespace Cellule_Jeu {
    class Cellule {
        private :
            EtatCellule* etat;
            bool obstacle;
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
