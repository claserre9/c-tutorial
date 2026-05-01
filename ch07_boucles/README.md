# Chapitre 7 : Les Boucles

Maîtrisez la répétition de blocs de code pour traiter des données en série ou automatiser des tâches répétitives.

## Concepts abordés

- **La boucle `for`** : La boucle de prédilection lorsque le nombre d'itérations est connu à l'avance (compteurs).
- **La boucle `while`** : Répète un bloc tant qu'une condition est vraie. Le test est fait *avant* l'exécution.
- **La boucle `do-while`** : Similaire au `while`, mais garantit que le bloc de code est exécuté *au moins une fois* car le test est fait *après*.
- **Contrôle de boucle** :
    - `break` : Sortir prématurément de la boucle.
    - `continue` : Passer immédiatement à l'itération suivante sans finir le bloc actuel.
- **Boucles imbriquées** : Utilisation de boucles à l'intérieur d'autres boucles (ex: pour parcourir des grilles ou des tables).

## Explications du code

### [boucles.c](./boucles.c)
Propose des exemples pratiques : un compte à rebours avec `for`, le calcul des puissances de 2 avec `while`, une saisie utilisateur sécurisée avec `do-while`, et la génération d'une table de multiplication via des boucles imbriquées.

## Conseils et astuces

- **Boucles infinies** : Assurez-vous que la condition de votre boucle `while` finira par devenir fausse, sinon votre programme ne s'arrêtera jamais !
- **Choix de la boucle** :
    - Utilisez `for` pour les parcours de tableaux ou les répétitions fixes.
    - Utilisez `while` pour attendre un événement ou une condition externe.
    - Utilisez `do-while` pour les menus interactifs où vous voulez afficher les options avant de tester le choix de l'utilisateur.
- **Incrémentation** : N'oubliez pas de mettre à jour votre variable de contrôle à l'intérieur d'un `while`.
