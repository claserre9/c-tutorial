/*
 * Chapitre 07 - Boucles
 * ======================
 * Les boucles répètent un bloc de code.
 *
 * Trois types :
 *   for      — quand le nombre d'itérations est connu à l'avance
 *   while    — tant qu'une condition est vraie (vérifié AVANT)
 *   do/while — idem, mais exécuté AU MOINS UNE FOIS (vérifié APRÈS)
 *
 * Contrôle :
 *   break    — quitte immédiatement la boucle
 *   continue — passe à l'itération suivante
 */

#include <stdio.h>

int main(void) {
    /* --- for --- */
    printf("=== for ===\n");
    for (int i = 0; i < 5; i++) {
        printf("i = %d\n", i);
    }

    /* for décroissant */
    printf("Compte à rebours : ");
    for (int i = 5; i >= 1; i--) {
        printf("%d ", i);
    }
    printf("Partez!\n");

    /* for avec pas différent de 1 */
    printf("Nombres pairs (0-10) : ");
    for (int i = 0; i <= 10; i += 2) {
        printf("%d ", i);
    }
    printf("\n");

    /* --- while --- */
    printf("\n=== while ===\n");
    int n = 1;
    while (n <= 8) {
        printf("%d ", n);
        n *= 2;  /* puissances de 2 */
    }
    printf("\n");

    /* --- do / while --- */
    printf("\n=== do/while ===\n");
    int somme = 0, num;
    printf("Entrez des entiers positifs (0 pour arrêter) :\n");
    do {
        printf("  Valeur : ");
        scanf("%d", &num);
        if (num > 0) somme += num;
    } while (num != 0);
    printf("Somme = %d\n", somme);

    /* --- break et continue --- */
    printf("\n=== break / continue ===\n");

    /* break : arrêt dès qu'on trouve un multiple de 7 */
    for (int i = 1; i <= 100; i++) {
        if (i % 7 == 0) {
            printf("Premier multiple de 7 : %d\n", i);
            break;
        }
    }

    /* continue : affiche seulement les impairs */
    printf("Impairs de 1 à 10 : ");
    for (int i = 1; i <= 10; i++) {
        if (i % 2 == 0) continue;
        printf("%d ", i);
    }
    printf("\n");

    /* --- Boucles imbriquées : table de multiplication --- */
    printf("\n=== Table de multiplication (1-5) ===\n");
    for (int i = 1; i <= 5; i++) {
        for (int j = 1; j <= 5; j++) {
            printf("%4d", i * j);
        }
        printf("\n");
    }

    return 0;
}
