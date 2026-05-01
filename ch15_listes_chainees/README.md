# Chapitre 15 : Les Listes Chaînées

Découvrez votre première structure de données dynamique complexe : une alternative flexible aux tableaux.

## Concepts abordés

- **Le Noeud** : L'unité de base composée d'une donnée et d'un pointeur vers le noeud suivant.
- **Chaînage** : Comment relier les éléments entre eux pour former une séquence.
- **Opérations fondamentales** :
    - Insertion en tête et en queue.
    - Recherche et suppression d'un élément.
    - Parcours de la liste pour affichage.
    - Inversion d'une liste (algorithme classique).
- **Gestion de la mémoire** : Allouer chaque noeud dynamiquement et libérer toute la structure proprement.

## Explications du code

### [liste_chainee.c](./liste_chainee.c)
Fournit une implémentation complète d'une liste chaînée simple d'entiers. Le code inclut des fonctions pour construire la liste, supprimer des éléments spécifiques, calculer sa longueur et inverser l'ordre des éléments.

## Conseils et astuces

- **Tableau vs Liste** :
    - Utilisez un **tableau** si vous avez besoin d'un accès rapide par indice et que la taille change peu.
    - Utilisez une **liste chaînée** si vous insérez/supprimez souvent des éléments au milieu et que la taille est imprévisible.
- **Le pointeur de tête** : La tête de votre liste est le seul lien que vous avez vers vos données. Si vous perdez l'adresse de la tête, vous perdez toute la liste (fuite mémoire).
- **Dessinez !** : Pour comprendre comment manipuler les pointeurs lors d'une insertion ou d'une suppression, dessinez les noeuds et les flèches sur papier. C'est la méthode la plus efficace pour visualiser les changements de liens.
