#include "Cellule.h"
#include "EtatCellule.h"
#include "EtatVivant.h"
#include "EtatMort.h"

namespace Cellule_Jeu {
    Cellule::Cellule() {
        etat = new EtatMort();
        obstacle = false;
    }

    bool Cellule::estObstacle() const {
        return obstacle;
    }

    bool Cellule::estVivante() const {
        return etat->estVivante();
    }

    void Cellule::setObstacle(bool obstacle) {
        this->obstacle = obstacle;
    }

    void Cellule::setVivante(bool vivante) {
        if (vivante==true) {
            delete etat;        
            etat = new EtatVivant();
        } else {
            delete etat;
            etat = new EtatMort();
        }
    }
        Cellule::~Cellule()
    {
        delete etat;
    }

    Cellule::Cellule(const Cellule& autre){
        obstacle = autre.obstacle;

        if (autre.estVivante())
        {
            etat = new EtatVivant();
        }
        else
        {
            etat = new EtatMort();
        }
    }

    Cellule& Cellule::operator=(const Cellule& autre){
        if (this != &autre) {
            obstacle = autre.obstacle;

            delete etat; // Supprimer l'état actuel pour éviter les fuites de mémoire

            if (autre.estVivante()) {
                etat = new EtatVivant();
            } else {
                etat = new EtatMort();
            }
        }
        return *this;
    }
}