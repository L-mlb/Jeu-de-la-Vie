#pragma once 

#include "Mode.h"
#include "JeuDeLaVie.h"
#include "ModeConsole.h"

#include <SFML/Graphics.hpp>

namespace Mode_Jeu {
    // Mode graphique (SFML) : affiche la grille dans une fenêtre et fait évoluer le jeu à intervalle régulier.
    // Les calculs sont faits par JeuDeLaVie : cette classe ne fait qu'afficher et lire le clavier.
    // Elle enregistre aussi chaque génération dans un fichier grâce au ModeConsole.
    class ModeGraphique : public Mode_Jeu::Mode {
        private:
            // Taille d'une cellule en pixels
            int tailleCellule;
            ModeConsole& modeConsole;
            sf::RenderWindow fenetre;// Fenêtre graphique
             // Gestion de la simulation : 
            // true quand la simulation est en pause (touche espace)
            bool enPause;
            // Durée en secondes entre deux itérations (modifiable avec les flèches haut / bas)
            float intervalle;
        public:
            // taille : taille d'une cellule en pixels ; modeConsole : sert à enregistrer chaque génération
            ModeGraphique(JeuDeLaVie& j, int taille, ModeConsole& modeConsole);
            // Ouvre la fenêtre et lance la simulation (si i <= 0, elle continue jusqu'à la fermeture de la fenêtre)
            void executer(int i) override;
            // Dessine les cellules vivantes (en noir) puis affiche l'image
            void afficherGrille();
            // Traite la fermeture de la fenêtre et les touches (échap, espace, flèches)
            void gererEvenements();
    };
}