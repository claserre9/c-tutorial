# Chapitre 19 : Projets Multi-fichiers

Apprenez à organiser vos programmes volumineux en séparant le code dans différents fichiers pour une meilleure clarté et une compilation plus rapide.

## Concepts abordés

- **Séparation Interface / Implémentation** :
    - **Fichiers d'en-tête (`.h`)** : Contiennent les prototypes des fonctions, les définitions de structures et les macros (l'interface).
    - **Fichiers sources (`.c`)** : Contiennent le code réel des fonctions (l'implémentation).
- **Inclusion de fichiers locaux** : Utilisation de `#include "mon_fichier.h"` (avec des guillemets) pour les fichiers du projet.
- **Compilation séparée** : Compiler chaque fichier `.c` indépendamment pour produire des fichiers objets (`.o` ou `.obj`) avant de les lier.

## Explications du code

Ce chapitre est divisé en trois fichiers :
1. **[math_utils.h](./math_utils.h)** : Déclare les fonctions mathématiques disponibles.
2. **[math_utils.c](./math_utils.c)** : Contient le code des fonctions d'addition, soustraction, etc.
3. **[main.c](./main.c)** : Le programme principal qui utilise la bibliothèque `math_utils`.

## Conseils et astuces

- **Compilation** : Pour compiler un projet multi-fichiers, listez tous les fichiers `.c` :
  `gcc main.c math_utils.c -o mon_programme`
- **Garde d'inclusion** : Toujours utiliser ce pattern dans vos fichiers `.h` :
  ```c
  #ifndef MON_FICHIER_H
  #define MON_FICHIER_H
  // ... contenu ...
  #endif
  ```
- **Portée `static`** : Si vous voulez qu'une fonction ou une variable globale ne soit accessible **que** dans le fichier `.c` où elle est définie, utilisez le mot-clé `static`.
