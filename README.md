Projet POO portant sur la création d'un jeu de la vie en C++

# Projet POO : Le Jeu de la Vie

## Prérequis et installation

### Prérequis

Le projet est prévu pour être compilé sous Linux (Ubuntu ou WSL avec une interface graphique disponible pour le mode graphique).

Les outils et bibliothèques nécessaires sont :

- Un compilateur C++ compatible avec **C++17** (GCC 9 ou supérieur recommandé sous Linux).
- **CMake 3.10** ou supérieur.
- **SFML 3.0.2** ou supérieur, avec le module **Graphics**.
- **Ninja** (facultatif, utilisé comme générateur de compilation dans les commandes ci-dessous ; Make peut aussi être utilisé).
- **Git** si le projet est récupéré directement depuis GitHub.

> **Attention à la version de SFML :** le fichier `CMakeLists.txt` demande SFML 3.0.2 minimum. Certaines distributions Ubuntu proposent encore SFML 2.x dans leurs dépôts. Cette version est incompatible avec le projet. Avant de compiler, vérifiez la version candidate avec `apt-cache policy libsfml-dev`. Si elle est inférieure à 3.0.2, installez SFML 3.0.2 ou une version 3.x plus récente en suivant la [documentation officielle de SFML](https://www.sfml-dev.org/tutorials/3.0/getting-started/linux/).

### Installation des dépendances (Ubuntu / WSL)

Dans un terminal Ubuntu, installez les outils de compilation :

```bash
sudo apt update
sudo apt install build-essential cmake ninja-build git libsfml-dev
```

Vérifiez ensuite que les outils sont disponibles et que SFML est dans la bonne version :

```bash
g++ --version
cmake --version
ninja --version
apt-cache policy libsfml-dev
```

Si Ninja n'est pas installé, il est possible de ne pas l'utiliser : retirez simplement `-G Ninja` de la commande de configuration ci-dessous.

### Récupération et compilation du projet

Récupérez le dépôt puis placez-vous dans son dossier :

```bash
git clone https://github.com/L-mlb/Jeu-de-la-Vie.git
cd Jeu-de-la-Vie
```

Configurez le projet avec CMake, puis compilez les deux exécutables (le jeu et les tests) :

```bash
cmake -S . -B build -G Ninja
cmake --build build
```

Sans Ninja, utilisez plutôt :

```bash
cmake -S . -B build
cmake --build build
```

### Lancement du jeu et des tests

Pour lancer le jeu :

```bash
./build/JeudelaVie
```

Lorsque le programme demande le chemin du fichier contenant la grille, entrez par exemple `Grille.txt` si vous exécutez la commande depuis la racine du projet. Choisissez ensuite le type de grille proposé dans le terminal (normale ou torique). Le programme ouvre alors la fenêtre graphique.

Pour lancer les tests unitaires :

```bash
./build/testJeuDeLaVie
```

Les générations sauvegardées par le programme sont placées dans le dossier `grille_automatique_out`, créé automatiquement à l'exécution.




## Énoncé du projet

Le jeu de la vie désigne un automate cellulaire proposé par le mathématicien John Conway. Il décrit l’évolution d’une population de cellules sur un intervalle de temps discret.

Les cellules placées dans une grille rectangulaire à deux dimensions sont caractérisées par deux états : elles sont soit vivantes, soit mortes.

À l’exclusion des bordures, le voisinage d’une cellule est formé de 8 autres cellules directement adjacentes.

Pour passer de l’itération $t$ à l’itération $t+1$, l’état des cellules dans la grille est actualisé selon les règles suivantes :

- Une cellule morte possédant exactement trois voisines vivantes devient vivante.
- Une cellule vivante possédant deux ou trois voisines vivantes reste vivante, sinon elle meurt.

Vous proposerez une implémentation en C++ du jeu de la vie en vous reposant sur les concepts de la programmation orientée objet.

En entrée, votre programme consommera un fichier dont la première ligne permettra de spécifier la taille de la grille. Suivra une matrice de booléens décrivant l’état initial, vivant (`1`) ou mort (`0`), des cellules.

Par exemple :

```txt
5 10
0 0 1 0 0 0 0 0 0 0
0 0 0 1 0 0 0 0 0 0
0 1 1 1 0 0 0 0 0 0
0 0 0 0 0 0 0 0 0 0
0 0 0 0 0 0 0 0 0 0
```

Pour aboutir, vous formerez des groupes de 2 étudiants. L’utilisation de Git par tous les membres du projet sera indispensable.

L’évaluation portera sur les éléments suivants :

- La réponse au besoin.
- La qualité du code.
- La robustesse du programme.
- La mise en œuvre des concepts de POO.
- Le niveau d’aboutissement.
- La maîtrise du programme par le groupe.

Ce projet sera le fruit d’un travail limité aux membres d’un groupe. Toute tentative de plagiat, toute ressemblance entre les codes livrés, toute incapacité à décrire le programme et le code fourni seront sanctionnées.

## Spécifications techniques

- Implémenter votre programme de sorte à faire au maximum usage des concepts de la POO en C++. L’objectif n’est pas d’aboutir à un programme procédural. Le respect des principes SOLID sera déterminant. Par exemple, il s’agira d’appliquer les contraintes suivantes :
  - Le jeu, la grille et les cellules seront implémentés sous forme de classes.
  - L’état des cellules sera représenté à l’aide d’une hiérarchie de classes et exploitera le polymorphisme d’héritage.
  - Les règles de calcul de l’état d’une cellule, dont le comportement pourra être redéfini à l’avenir, seront implémentées dans une hiérarchie de classes indépendante.
  - Il faudra bien séparer les responsabilités : la partie visuelle (GUI) sera découplée de la partie logique métier (fonctionnement du jeu de la vie).

- Lors de la phase de conception, modéliser votre programme avec les diagrammes suivants :
  - Diagramme de classes.
  - Diagramme d’activité.
  - Diagramme de séquence.

- Développer votre programme en C++ standard :
  - S’appuyer sur la bibliothèque standard C++ STL.
  - Utiliser la bibliothèque graphique SFML pour le développement de votre interface graphique.

- Le programme doit être implémenté de manière efficace.

## Spécifications fonctionnelles

1. L’utilisateur lance le programme et fournit le chemin du fichier contenant l’état initial des cellules en paramètre.

2. Le programme consomme le fichier avec le format précédemment décrit et génère l’ensemble des objets du programme (grille, cellules).

3. À chaque itération, les cellules changent d’état selon les règles énoncées plus haut.

4. L’exécution se termine lorsque l’automate n’évolue plus ou après un nombre d’itérations fixé arbitrairement.

5. Deux modes de fonctionnement seront implémentés :

   - **Mode console :** fournit les états des $n$ premières itérations du jeu de la vie. À chaque itération, le programme écrit l’état des cellules dans un fichier selon le format décrit précédemment. Ces résultats sont stockés dans des dossiers nommés `<nom_du_fichier_d_entree>_out` et utilisés pour correction.

   - **Mode graphique :** affiche la grille et l’état des cellules sur une interface graphique. Pour aboutir, vous disposez d’un exemple de code capable d’afficher une fenêtre graphique et une grille de cellules. Celui-ci devra être adapté en une version orientée objet. La simulation démarre au lancement du programme. La durée entre deux itérations est contrôlable.

6. L’application contiendra impérativement une ou plusieurs fonctions de tests unitaires capables de vérifier l’état de la grille après un nombre arbitraire d’itérations. Elle sera ainsi paramétrée par la grille attendue et un nombre d’itérations.

## Extensions (points bonus)

1. **Gestion d’une grille torique**

   Les cellules placées aux extrémités de la grille sont adjacentes. En d’autres termes, les cellules en colonne $0$ sont voisines des cellules en colonne $N-1$, avec $N$ le nombre de colonnes.

   Le principe est similaire en ligne.

2. **Introduction de cellules obstacles**

   L’état des cellules obstacles n’évolue pas au cours de l’exécution. Ces dernières possèdent un état vivant ou mort.

   Modifiez votre code, sans altérer le fonctionnement de base.

3. **Placement de constructions préprogrammées sur la grille**

   Utilisez les touches du clavier pour intégrer de nouveaux motifs sur la grille lors de l’exécution.

4. **Paralléliser la génération des cellules**

   Modifiez votre algorithme pour paralléliser le traitement requis pour mettre à jour l’état des cellules sur la grille.
