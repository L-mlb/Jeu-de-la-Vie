#pragma once // sert à dire au programme de ne pas inclure plusieurs fois le même fichier appelé par un include "fichier.h"

#include "EtatCellule.h"

namespace Cellule_Jeu {

class Cellule {
    private:
        EtatCellule* etat;
        bool obstacle;
    public:
        // 1. Constructeur : crée la cellule avec un état valide (mort par défaut)
        Cellule(bool vivante = false, bool obstacle = false);

        // 2. Constructeur de copie : crée un NOUVEL EtatCellule quand on copie une cellule
        Cellule(const Cellule& autre);

        // 3. Opérateur = : gère proprement l'affectation (celluleA = celluleB) sans fuite mémoire
        Cellule& operator=(const Cellule& autre);

        // 4. Destructeur : fait "delete etat;" quand la cellule est détruite pour libérer la RAM
        ~Cellule();

        // 5. "const" à la fin = promet au compilateur que ces méthodes ne modifient pas la cellule
        bool estObstacle() const;
        bool estVivante() const;
        void setObstacle(bool obstacle);
        void setVivante(bool vivante);
};

} 
