/*
 * Chapitre 05 - Entrées / Sorties : scanf() avec plusieurs valeurs
 * =================================================================
 * scanf() lit et convertit l'entrée selon des spécificateurs de format.
 * L'opérateur & donne l'adresse de la variable (obligatoire pour scanf).
 * Exception : les tableaux de char (chaînes) passent sans &.
 *
 * Attention : scanf() s'arrête à l'espace — "Bonjour Monde"
 * serait lu comme deux mots séparés.
 */

#include <stdio.h>

int main(void) {
    int a, b;
    printf("Entrez deux entiers séparés par un espace : ");
    scanf("%d %d", &a, &b);

    printf("a = %d, b = %d\n", a, b);
    printf("Somme      : %d\n", a + b);
    printf("Produit    : %d\n", a * b);
    printf("Différence : %d\n", a - b);

    return 0;
}