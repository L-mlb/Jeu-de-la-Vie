#pragma once

namespace Regle_Jeu {
    // Classe abstraite : règles d'évolution d'une cellule.
    // Elles sont séparées du jeu pour pouvoir être redéfinies plus tard (une autre règle = une nouvelle classe fille)
    // sans modifier JeuDeLaVie.
    class Regles {
        public:
            // vivante : état actuel de la cellule ; cellules_voisines : nombre de voisines vivantes.
            // Retourne true si la cellule est vivante à la génération suivante, false sinon.
            virtual bool prochainEtat(bool vivante, int cellules_voisines) = 0;
            virtual ~Regles() = default;
    };
}