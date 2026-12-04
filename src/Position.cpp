//pas de pragma once car il faut pouvoir l'inclure dans plusieurs fichiers sans problème

#include "Position.h"

namespace Position_Cellule {
    Position::Position(int ligne, int colonne) {
        this->ligne = ligne;
        this->colonne = colonne;
    }

    int Position::getLigne() const {
        return ligne;
    }

    int Position::getColonne() const {
        return colonne;
    }

    void Position::setLigne(int ligne) {
        this->ligne = ligne;
    }

    void Position::setColonne(int colonne) {
        this->colonne = colonne;
    }
}