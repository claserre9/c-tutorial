/*
 * Chapitre 09 - Tableaux (Arrays)
 * =================================
 * Un tableau est une séquence de valeurs du même type, stockées de façon
 * contiguë en mémoire, accessibles par un indice (commence à 0).
 *
 * Déclaration : type nom[taille];
 * Accès       : nom[indice]   (0 <= indice < taille)
 *
 * Attention : C ne vérifie PAS les dépassements de tableau !
 */

#include <stdio.h>

#define TAILLE 5

void afficher_tableau(int tab[], int n);
int trouver_max(int tab[], int n);
void trier_bulles(int tab[], int n);

int main(void) {
    /* --- Déclaration et initialisation --- */
    int notes[TAILLE] = {85, 92, 78, 95, 88};
    printf("Notes : ");
    afficher_tableau(notes, TAILLE);

    /* --- Accès et modification --- */
    notes[2] = 80;  /* modifier l'indice 2 */
    printf("Après correction : ");
    afficher_tableau(notes, TAILLE);

    printf("Maximum : %d\n", trouver_max(notes, TAILLE));

    /* --- Parcours et calcul --- */
    int somme = 0;
    for (int i = 0; i < TAILLE; i++) {
        somme += notes[i];
    }
    printf("Moyenne : %.1f\n", (double)somme / TAILLE);

    /* --- Tri par bulles --- */
    trier_bulles(notes, TAILLE);
    printf("Trié    : ");
    afficher_tableau(notes, TAILLE);

    /* --- Tableau 2D (matrice) --- */
    printf("\n=== Matrice 3x3 ===\n");
    int matrice[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%3d", matrice[i][j]);
        }
        printf("\n");
    }

    /* Diagonale */
    printf("Diagonale : ");
    for (int i = 0; i < 3; i++) {
        printf("%d ", matrice[i][i]);
    }
    printf("\n");

    /* --- Initialisation partielle (reste mis à 0) --- */
    int zeros[10] = {1, 2, 3};  /* indices 3-9 valent 0 */
    printf("\nTableau partiel : ");
    for (int i = 0; i < 10; i++) {
        printf("%d ", zeros[i]);
    }
    printf("\n");

    return 0;
}

void afficher_tableau(int tab[], int n) {
    printf("[");
    for (int i = 0; i < n; i++) {
        printf("%d%s", tab[i], (i < n - 1) ? ", " : "");
    }
    printf("]\n");
}

int trouver_max(int tab[], int n) {
    int max = tab[0];
    for (int i = 1; i < n; i++) {
        if (tab[i] > max) max = tab[i];
    }
    return max;
}

void trier_bulles(int tab[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (tab[j] > tab[j + 1]) {
                int tmp = tab[j];
                tab[j] = tab[j + 1];
                tab[j + 1] = tmp;
            }
        }
    }
}
