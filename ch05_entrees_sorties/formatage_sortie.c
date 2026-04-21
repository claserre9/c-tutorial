/*
 * Chapitre 05 - Entrées / Sorties : Formatage de la sortie
 * ==========================================================
 * printf() accepte des spécificateurs de format pour contrôler
 * l'affichage : largeur de champ, précision, alignement.
 *
 * Syntaxe : %[drapeaux][largeur][.précision]type
 *   -   aligne à gauche
 *   0   rembourre avec des zéros
 *   largeur   : nombre minimal de caractères affichés
 *   .précision: chiffres après la virgule (float) ou longueur max (string)
 */

#include <stdio.h>

int main(void) {
    /* Entiers */
    printf("Entier simple   : %d\n", 42);
    printf("Largeur 6       : %6d\n", 42);      /* "    42" */
    printf("Zéros à gauche  : %06d\n", 42);     /* "000042" */
    printf("Aligné gauche   : %-6d|\n", 42);    /* "42    |" */

    /* Flottants */
    printf("\nPi = %f\n",       3.14159);        /* 6 décimales par défaut */
    printf("Pi = %.2f\n",      3.14159);         /* 2 décimales */
    printf("Pi = %8.3f\n",     3.14159);         /* largeur 8, 3 décimales */
    printf("Pi = %-8.3f|\n",   3.14159);         /* aligné gauche */

    /* Chaînes */
    printf("\nChaîne  : %s\n",      "bonjour");
    printf("Tronquée : %.4s\n",    "bonjour");   /* "bonj" */
    printf("Largeur  : %10s|\n",   "C");         /* "         C|" */

    /* Séquences d'échappement utiles */
    printf("\nEchappements :\n");
    printf("Tab\tTabulation\n");
    printf("Guillemets : \"ceci\"\n");
    printf("Antislash  : \\\n");
    printf("Pourcentage: 100%%\n");

    /* Tableau aligné — exemple concret */
    printf("\n%-15s %8s %10s\n", "Produit", "Qté", "Prix");
    printf("%-15s %8d %10.2f\n", "Pommes",  12,  1.99);
    printf("%-15s %8d %10.2f\n", "Bananes",  6,  0.79);
    printf("%-15s %8d %10.2f\n", "Fraises",  3,  4.50);

    return 0;
}