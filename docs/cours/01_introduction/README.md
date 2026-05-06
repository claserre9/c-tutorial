# Chapitre 1 : Introduction au langage C

Ce chapitre présente les bases fondamentales pour créer et exécuter votre premier programme en langage C.

## Concepts abordés

- **Structure d'un programme C** : Comprendre l'organisation minimale d'un fichier source.
- **Directives de préprocesseur** : L'utilisation de `#include <stdio.h>` pour accéder aux fonctions d'entrée/sortie.
- **La fonction `main()`** : Le point d'entrée obligatoire de tout programme C.
- **Affichage de texte** : Utilisation de la fonction `printf()` pour communiquer avec l'utilisateur.
- **Codes de retour** : Signification de `return 0` pour indiquer une exécution réussie.

## Explications du code

### [hello_world.c](./hello_world.c)
C'est le programme classique "Bonjour, monde!". Il démontre comment inclure la bibliothèque standard, définir la fonction principale et afficher une chaîne de caractères suivie d'un saut de ligne (`\n`).

## Conseils et astuces

- **Compilation** : Utilisez un compilateur comme GCC : `gcc hello_world.c -o hello_world`.
- **Syntaxe** : N'oubliez jamais le point-virgule (`;`) à la fin de chaque instruction ; c'est une erreur courante chez les débutants.
- **Sauts de ligne** : Le caractère `\n` est essentiel dans `printf()` pour que le texte suivant (ou l'invite de commande) ne soit pas collé sur la même ligne.
