/* Esc pour quitter la fenêtre 
Pour changer la vitesse d'intervalle : 
flèche haut : accélérer
flèche bas : ralentir
espace : pause/reprise
*/


#include "ModeGraphique.h"
#include "Position.h"

#include <algorithm>


namespace Mode_Jeu {

    // Constructeur : 
    ModeGraphique::ModeGraphique(JeuDeLaVie& j,int taille,ModeConsole& console): Mode(j), tailleCellule(taille), modeConsole(console), enPause(false), intervalle(0.25f){
        // Taille minimale : on dessine des carrés de (taille - 1) pixels pour laisser un espace entre les cellules
        if (tailleCellule < 2) {
            tailleCellule = 2;
        }
    }

    // Execution du mode graphique : 
    void ModeGraphique::executer(int iterations) {

        // Récupération des dimensions de la grille
        int largeur = jeu.getGrille().getLargeur();
        int hauteur = jeu.getGrille().getHauteur();

        // Création de la fenêtre
        fenetre.create(
            sf::VideoMode({
                static_cast<unsigned int>(largeur * tailleCellule),
                static_cast<unsigned int>(hauteur * tailleCellule)
            }),
            "Jeu de la Vie"
        );

        fenetre.setFramerateLimit(60);
        // Une touche maintenue enfoncée ne répète pas l'événement : un appui sur espace = une seule bascule pause / reprise
        fenetre.setKeyRepeatEnabled(false);

        sf::Clock horloge;

        int generations = 0;

        // Si iterations vaut 0 ou moins, la simulation continue jusqu'à la fermeture de la fenêtre.
        bool sansLimite = (iterations <= 0);

        // Boucle principale
        while (fenetre.isOpen()) {

            gererEvenements();

            // Faire évoluer la grille si la simulation n'est pas en pause et si le délai est écoulé.
            if (fenetre.isOpen()
                && !enPause
                && (sansLimite || generations < iterations)) {

                if (horloge.getElapsedTime().asSeconds() >= intervalle) {

                    jeu.evoluer();

                    generations++;

                    // Sauvegarder la génération actuelle
                    modeConsole.enregistrerGeneration(generations);

                    horloge.restart();
                }
            }

            // Affichage de la grille
            afficherGrille();
        }
    }


    // Affichage de la grille : 
    void ModeGraphique::afficherGrille() {

        const Grille_Jeu::Grille& grille = jeu.getGrille();

        int largeur = grille.getLargeur();
        int hauteur = grille.getHauteur();

        // Couleur de fond
        fenetre.clear(sf::Color(235, 235, 235));

        // Rectangle représentant une cellule
        sf::RectangleShape cellule(
            sf::Vector2f(
                static_cast<float>(tailleCellule - 1),
                static_cast<float>(tailleCellule - 1)
            )
        );

        cellule.setFillColor(sf::Color::Black);

        // Parcours de la grille
        for (int ligne = 0; ligne < hauteur; ligne++) {

            for (int colonne = 0; colonne < largeur; colonne++) {

                Position_Cellule::Position p(ligne, colonne);

                // Afficher les obstacles 
                const Cellule_Jeu::Cellule& c = grille.getCellule(p);

                // Affichage des obstacles en rouge
                if (c.estObstacle()) {
                    cellule.setFillColor(sf::Color::Red);
                }

                // Affichage des cellules vivantes en noir
                else if (c.estVivante()) {
                    cellule.setFillColor(sf::Color::Black);
                }

                // Les cellules mortes ordinaires ne sont pas dessinées
                else {
                    continue;
                }

                cellule.setPosition({
                    static_cast<float>(colonne * tailleCellule),
                    static_cast<float>(ligne * tailleCellule)
                });

                fenetre.draw(cellule);
            }
        }

        fenetre.display();
    }


    // Gestion des événements :
    void ModeGraphique::gererEvenements() {

        while (const auto evenement = fenetre.pollEvent()) {

            // Fermeture de la fenêtre
            if (evenement->is<sf::Event::Closed>()) {

                fenetre.close();
            }

            // Gestion des touches du clavier
            else if (const auto* touche =
                evenement->getIf<sf::Event::KeyPressed>()) {

                // Echap : fermer la fenêtre
                if (touche->code == sf::Keyboard::Key::Escape) {

                    fenetre.close();
                }

                // Espace : mettre en pause ou reprendre
                else if (touche->code == sf::Keyboard::Key::Space) {

                    enPause = !enPause;
                }

                // Flèche du haut : accélérer
                else if (touche->code == sf::Keyboard::Key::Up) {

                    intervalle = std::max(0.02f, intervalle - 0.05f);
                }

                // Flèche du bas : ralentir
                else if (touche->code == sf::Keyboard::Key::Down) {

                    intervalle = std::min(2.0f, intervalle + 0.05f);
                }
            }
        }
    }

}
