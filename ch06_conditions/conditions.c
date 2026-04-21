/*
 * Chapitre 06 - Conditions
 * =========================
 * Le flux du programme peut être dirigé selon des conditions.
 *
 * Structures :
 *   if / else if / else  — branchement selon une condition
 *   switch               — branchement multi-valeurs sur un entier/char
 *   ? :                  — opérateur ternaire (expression conditionnelle)
 */

#include <stdio.h>

int main(void) {
    /* --- if / else if / else --- */
    int note = 75;

    printf("Note : %d\n", note);

    if (note >= 90) {
        printf("Mention : Excellent\n");
    } else if (note >= 75) {
        printf("Mention : Bien\n");
    } else if (note >= 60) {
        printf("Mention : Passable\n");
    } else {
        printf("Mention : Échec\n");
    }

    /* --- Conditions imbriquées --- */
    int age = 20;
    int permis = 1;  /* 1 = vrai, 0 = faux */

    if (age >= 18) {
        if (permis) {
            printf("\nPeut conduire.\n");
        } else {
            printf("\nMajeur mais sans permis.\n");
        }
    } else {
        printf("\nMineur, ne peut pas conduire.\n");
    }

    /* --- switch --- */
    int jour = 3;

    printf("\nJour %d : ", jour);
    switch (jour) {
        case 1:  printf("Lundi\n");    break;
        case 2:  printf("Mardi\n");    break;
        case 3:  printf("Mercredi\n"); break;
        case 4:  printf("Jeudi\n");    break;
        case 5:  printf("Vendredi\n"); break;
        case 6:  /* fallthrough intentionnel */
        case 7:  printf("Week-end\n"); break;
        default: printf("Invalide\n"); break;
    }

    /* switch sur un char */
    char grade = 'B';
    printf("Grade %c : ", grade);
    switch (grade) {
        case 'A': printf("Excellent\n"); break;
        case 'B': printf("Bien\n");      break;
        case 'C': printf("Moyen\n");     break;
        default:  printf("Autre\n");     break;
    }

    /* --- Opérateur ternaire : condition ? valeur_si_vrai : valeur_si_faux --- */
    int x = 7;
    const char *parite = (x % 2 == 0) ? "pair" : "impair";
    printf("\n%d est %s.\n", x, parite);

    /* Exemple : max de deux valeurs */
    int p = 42, q = 17;
    int maxi = (p > q) ? p : q;
    printf("max(%d, %d) = %d\n", p, q, maxi);

    return 0;
}
