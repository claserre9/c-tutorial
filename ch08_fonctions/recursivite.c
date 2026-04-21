/*
 * Chapitre 08 - Fonctions : Récursivité
 * =======================================
 * Une fonction récursive s'appelle elle-même.
 * Toute récursion doit avoir un CAS DE BASE pour s'arrêter,
 * sinon le programme plante (stack overflow).
 *
 * Structure :
 *   if (cas_de_base) return valeur_directe;
 *   return appel_recursif(problème_plus_petit);
 */

#include <stdio.h>

long long factorielle(int n);
int fibonacci(int n);
void hanoi(int n, char depart, char cible, char intermediaire);

int main(void) {
    /* Factorielle */
    printf("=== Factorielle ===\n");
    for (int i = 0; i <= 10; i++) {
        printf("%2d! = %lld\n", i, factorielle(i));
    }

    /* Suite de Fibonacci */
    printf("\n=== Fibonacci ===\n");
    printf("10 premiers termes : ");
    for (int i = 0; i < 10; i++) {
        printf("%d ", fibonacci(i));
    }
    printf("\n");

    /* Tours de Hanoï */
    printf("\n=== Tours de Hanoï (3 disques) ===\n");
    hanoi(3, 'A', 'C', 'B');

    return 0;
}

long long factorielle(int n) {
    if (n <= 1) return 1;           /* cas de base */
    return n * factorielle(n - 1);  /* cas récursif */
}

int fibonacci(int n) {
    if (n <= 0) return 0;
    if (n == 1) return 1;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

void hanoi(int n, char depart, char cible, char intermediaire) {
    if (n == 1) {
        printf("Déplacer disque 1 : %c -> %c\n", depart, cible);
        return;
    }
    hanoi(n - 1, depart, intermediaire, cible);
    printf("Déplacer disque %d : %c -> %c\n", n, depart, cible);
    hanoi(n - 1, intermediaire, cible, depart);
}
