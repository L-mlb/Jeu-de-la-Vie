#pragma once

namespace Cellule_Jeu {
    // Classe abstraite : état d'une cellule (vivante ou morte).
    // Les deux états sont des classes filles (EtatVivant et EtatMort) : on utilise le polymorphisme plutôt
    // qu'un simple booléen, ce qui permettrait d'ajouter un nouvel état sans modifier la classe Cellule.
    class EtatCellule {
        public:
            // Retourne true si cet état correspond à une cellule vivante
            virtual bool estVivante()  = 0;
            virtual ~EtatCellule() = default;
    };  
}