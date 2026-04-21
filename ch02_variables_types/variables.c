/*
 * Chapitre 02 - Variables : déclaration, initialisation, affectation
 * ===================================================================
 * Une variable est un emplacement mémoire nommé qui stocke une valeur.
 *
 * Règles de nommage :
 *   - Commence par une lettre ou _ (pas un chiffre)
 *   - Contient lettres, chiffres, _
 *   - Sensible à la casse : age ≠ Age ≠ AGE
 *   - Pas de mots-clés réservés (int, return, if, ...)
 */

#include <stdio.h>

int main(void) {
    /* Déclaration sans initialisation (valeur indéterminée !) */
    int x;
    x = 10;  /* Affectation */

    /* Déclaration + initialisation en une ligne */
    int annee = 2024;
    double prix = 19.99;
    char lettre = 'C';

    /* Déclaration multiple (même type) */
    int a = 1, b = 2, c = 3;

    printf("x       = %d\n", x);
    printf("annee   = %d\n", annee);
    printf("prix    = %.2f\n", prix);
    printf("lettre  = %c\n", lettre);
    printf("a+b+c   = %d\n", a + b + c);

    /* Réaffectation : la variable prend une nouvelle valeur */
    annee = 2025;
    printf("annee (mis à jour) = %d\n", annee);

    /* Échange de deux variables */
    int temp = a;
    a = b;
    b = temp;
    printf("après échange : a=%d, b=%d\n", a, b);

    return 0;
}
