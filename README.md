*This project has been created as part of the 42 curriculum by ibdiallo.*

# so_long

## Description
so_long est un jeu 2D minimaliste développé en C à l'aide de la bibliothèque MiniLibX. Le joueur incarne Finn (Adventure Time), dont l'objectif est de parcourir un foret, de ramasser toutes les tartes (collectibles) et de rejoindre Jake (la sortie) tout en évitant les obstacles.

L'enjeu principal du projet réside dans :
* Le parsing rigoureux d'un fichier de configuration de carte (.ber).
* La gestion des événements clavier et du fenêtrage.
* L'optimisation du rendu graphique pour éviter le clignotement des textures.
* La mise en œuvre d'un algorithme de vérification de chemin (Flood Fill).

## Instructions

### Compilation
Le projet est fourni avec un Makefile. Pour compiler le programme, exécutez la commande suivante à la racine :
make

### Exécution
Lancez le jeu en passant une carte valide en argument :
./so_long maps/valid.ber

### Commandes
* W / A / S / D : Déplacer le personnage.
* ESC ou Croix de fermeture : Quitter le jeu proprement.
* Le nombre de pas s'affiche en temps réel dans le terminal.

## Resources

### Documentation
* Documentation MiniLibX (42 Docs) : Référence sur l'API graphique.
* Algorithme de Flood Fill : Pour valider l'accessibilité de la sortie et des items.

### Usage de l'IA
Dans le cadre de ce projet, l'intelligence artificielle (Gemini) a été utilisée comme assistant technique pour les tâches suivantes :
* Structuration & Norme : Aide à la refactorisation du code pour respecter les contraintes de la Norme 42 (moins de 25 lignes par fonction).
* Débogage Graphique : Identification de la cause du clignotement (redessinage total de la carte) et proposition d'un système de mise à jour par tuiles.
* Parsing & Sécurité : Vérification des cas limites (fichiers vides, extensions multiples comme map.ber.txt).
* Rédaction de la documentation : Aide à la mise en page de ce fichier README.md.

## Features
* Rendu optimisé : Seules les positions modifiées sont redessinées pour une fluidité maximale.
* Validation de carte : Détection des cartes non rectangulaires, non fermées ou avec un chemin impossible.
* Gestion mémoire : Nettoyage complet des textures et des structures lors de la fermeture (0 fuite mémoire avec Valgrind)..