/*
 * Chapitre 05 - Entrées / Sorties de base
 * =========================================
 * Fonctions principales :
 *   Sortie  : printf(), putchar(), puts()
 *   Entrée  : scanf(), getchar(), fgets()
 *
 * Note : gets() est OBSOLÈTE et DANGEREUSE (dépassement de tampon).
 *        Utilisez toujours fgets() à la place.
 */

#include <stdio.h>

int main(void) {
    /* --- Sortie --- */
    printf("Entrez votre prénom : ");

    /* fgets() lit une ligne entière, espaces inclus.
       stdin = entrée standard (clavier)
       sizeof(prenom) protège contre le débordement */
    char prenom[50];
    fgets(prenom, sizeof(prenom), stdin);

    /* fgets() conserve le '\n' final — on l'affiche ici intentionnellement */
    printf("Bonjour, %s", prenom);

    /* putchar() affiche un seul caractère */
    putchar('\n');

    /* getchar() lit un seul caractère */
    printf("Appuyez sur une touche : ");
    /* On vide le tampon d'abord (résidu du '\n' de fgets) */
    int c;
    while ((c = getchar()) != '\n' && c != EOF);  /* flush */
    char touche = (char)getchar();
    printf("Vous avez appuyé sur : %c\n", touche);

    return 0;
}
