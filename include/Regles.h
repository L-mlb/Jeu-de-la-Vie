/*Classe abstraite : règles d'évolution d'une cellule.
Elles sont séparées du jeu pour pouvoir être redéfinies plus tard (une autre règle = une nouvelle classe fille)
sans modifier JeuDeLaVie.*/

#pragma once

namespace Regle_Jeu {
    class Regles {
        public:        
            virtual bool prochainEtat(bool vivante, int cellules_voisines) = 0;// Retourne true si la cellule est vivante à la génération suivante, false sinon.
            virtual ~Regles() = default;
    };
}