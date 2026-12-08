#include "Cellule.h"
#include "EtatCellule.h"
#include "EtatVivant.h"
#include "EtatMort.h"

namespace Cellule_Jeu {
    // Une nouvelle cellule est morte et n'est pas un obstacle
    Cellule::Cellule() {
        etat = new EtatMort();
        obstacle = false;
    }

    bool Cellule::estObstacle() const {
        return obstacle;
    }

    // La cellule demande à son état s'il est vivant (polymorphisme : EtatVivant ou EtatMort répond)
    bool Cellule::estVivante() const {
        return etat->estVivante();
    }

    void Cellule::setObstacle(bool obstacle) {
        this->obstacle = obstacle;
    }

    // On supprime l'ancien état (delete) puis on en crée un nouveau (new) : EtatVivant ou EtatMort selon la valeur demandée
    void Cellule::setVivante(bool vivante) {
        if (vivante==true) {
            delete etat;        
            etat = new EtatVivant();
        } else {
            delete etat;
            etat = new EtatMort();
        }
    }
        // Destructeur : libère la mémoire de l'état, créé avec new
        Cellule::~Cellule()
    {
        delete etat;
    }

    // Constructeur de copie : crée une nouvelle cellule en copiant l'état et l'obstacle d'une autre cellule pour éviter les fuites de mémoire
    Cellule::Cellule(const Cellule& autre){ // l'objet courant est celui qui est en train d'être créé, et l'objet à copier est celui passé en paramètre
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

    // Surcharge de l'opérateur d'affectation : copie l'état et l'obstacle d'une autre cellule déjà existante pour éviter les fuites de mémoire
    Cellule& Cellule::operator=(const Cellule& autre){ // l'objet courant est à gauche de l'opérateur et l'objet à copier est à droite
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