#pragma once // sert à dire au programme de ne pas inclure plusieurs fois le même fichier appelé par un include "fichier.h"
#include "EtatCellule.h"

namespace Cellule_Jeu {
    class Cellule {
        private:
            EtatCellule* etat;
            bool obstacle;
        public:
            Cellule(bool vivante = false, bool obstacle = false);
            Cellule(const Cellule& autre);
            Cellule& operator=(const Cellule& autre);
            ~Cellule();

<<<<<<< HEAD
            bool estObstacle() const;
            bool estVivante() const;
            void setObstacle(bool obstacle);
            void setVivante(bool vivante);
    };
} 
=======
class Cellule {
    private :
        EtatCellule* etat;
        bool obstacle;
    public:
        Cellule();
        bool estObstacle();
        bool estVivante();
        void setObstacle(bool obstacle);
        void setVivante(bool vivante);
};

} 
>>>>>>> e17cfca (Ajout fichier Position.cpp  EtatVivant.cpp et EtatMort.cpp + modif CMakeLists.txt + ajout main pour tester le bon fonctionnement des fichiers.cpp)
