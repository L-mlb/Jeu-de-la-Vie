
cmake_minimum_required(VERSION 3.10.0)

project(JeudelaVie VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Fichiers communs au moteur du jeu
set(SOURCES_COMMUNES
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
)

# Application principale
add_executable(JeudelaVie
    src/main.cpp
    ${SOURCES_COMMUNES}
    src/Mode.cpp
    src/Fichier.cpp
    src/ModeConsole.cpp
    src/ModeGraphique.cpp
)

target_include_directories(JeudelaVie PRIVATE include)

# Programme de tests
add_executable(testJeuDeLaVie
    test/testJeuDeLaVie.cpp
    ${SOURCES_COMMUNES}
)

target_include_directories(testJeuDeLaVie PRIVATE include)

# Dépendance SFML
find_package(SFML 3.0.2 REQUIRED COMPONENTS Graphics)

target_link_libraries(JeudelaVie PRIVATE SFML::Graphics)
