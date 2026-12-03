#pragma once

namespace Position_Cellule {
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
} // fin du namespace Position_Cellule