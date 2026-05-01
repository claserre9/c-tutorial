# Projet Final : Système de Gestion d'Étudiants

Ce projet synthétise l'ensemble des concepts abordés dans ce tutoriel à travers une application concrète et fonctionnelle.

## Concepts abordés

- **Structures complexes** : Modélisation d'un étudiant.
- **Listes chaînées** : Gestion dynamique de la base de données des étudiants.
- **Allocation dynamique** : Création et suppression de noeuds en mémoire vive.
- **Entrées / Sorties** : Création d'un menu interactif dans le terminal.
- **Algorithmes de recherche** : Parcourir une liste pour trouver une information précise.
- **Gestion du tampon (Buffer)** : Nettoyage de l'entrée standard pour des saisies robustes.

## Explications du code

### [main.c](./main.c)
L'application propose un menu complet permettant à l'utilisateur de :
1. **Ajouter un étudiant** : Saisie de l'ID, du nom et de la note. L'étudiant est ajouté dynamiquement à la liste.
2. **Afficher la liste** : Parcours de la liste chaînée et affichage formaté sous forme de tableau.
3. **Rechercher un étudiant** : Recherche par ID et affichage des détails si trouvé.
4. **Quitter** : Libération propre de toute la mémoire allouée avant de fermer le programme.

## Conseils et astuces

- **Validation des données** : Le programme utilise `scanf` et `fgets`. Notez l'utilisation de `vider_tampon()` pour éviter que les résidus de `scanf` ne perturbent les lectures de chaînes suivantes.
- **Fuites mémoire** : Ce projet est un excellent exercice pour s'assurer que chaque `malloc` (lors de l'ajout) est bien compensé par un `free` (lors de la libération de la liste).
- **Évolutions possibles** : Pour aller plus loin, vous pourriez ajouter des fonctions pour supprimer un étudiant spécifique, trier la liste par note, ou sauvegarder/charger la liste depuis un fichier disque.
