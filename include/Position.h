#pragma once

namespace Position_Cellule {
    // Position d'une cellule dans la grille : numéro de ligne et numéro de colonne (la première ligne et la première colonne portent le numéro 0).
    // Une position peut sortir de la grille (ex : ligne -1 pour un voisin d'une cellule du bord) : c'est ensuite
    // GestionGrille qui décide si elle est invalide (grille normale) ou ramenée de l'autre côté (grille torique).
    class Position {
        private:
            int ligne;
            int colonne;
        public:
            Position(int ligne, int colonne);
            int getLigne() const;
            int getColonne() const;
            void setLigne(int ligne);
            void setColonne(int colonne);
    };
} 
