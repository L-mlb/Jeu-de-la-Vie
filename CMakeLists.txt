cmake_minimum_required(VERSION 3.10.0)
project(JeudelaVie VERSION 0.1.0 LANGUAGES C CXX)

add_executable(JeudelaVie
    src/main.cpp
    src/Position.cpp
    src/EtatVivant.cpp
    src/EtatMort.cpp
    src/Cellule.cpp
    src/Grille.cpp
    src/Normale.cpp
    src/Torique.cpp
    src/Voisins.cpp
    src/RegleConway.cpp
    src/JeuDeLaVie.cpp
    src/Mode.cpp
    src/Fichier.cpp
)

target_include_directories(JeudelaVie PRIVATE include)