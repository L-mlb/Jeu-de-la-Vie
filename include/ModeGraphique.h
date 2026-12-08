#pragma once 

#include "Mode.h"
#include "JeuDeLaVie.h"

#include <SFML/Graphics.hpp>

namespace Mode_Jeu {
    class ModeGraphique : public Mode_Jeu::Mode {
        private:
            int tailleCellule;
            sf::RenderWindow fenetre;// Fenêtre graphique
             // Gestion de la simulation : 
            bool enPause;
            float intervalle;
        public:
            ModeGraphique(JeuDeLaVie& j, int taille);
            void executer(int i) override;
            void afficherGrille();
            void gererEvenements();
    };
}