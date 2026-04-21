/*
 * Chapitre 18 - Pointeurs avancés
 * ==================================
 * Concepts avancés avec les pointeurs :
 *
 *   Pointeurs de fonctions  — stocker/passer des fonctions comme valeurs
 *   Double pointeurs        — pointeur vers pointeur (tableaux 2D dynamiques)
 *   Pointeurs const         — lecture seule vs pointeur non modifiable
 *   void *                  — pointeur générique (base des algorithmes génériques)
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* --- Pointeurs de fonctions --- */

typedef int (*CompareFn)(const void *, const void *);

int comparer_int_asc(const void *a, const void *b);
int comparer_int_desc(const void *a, const void *b);
void trier_et_afficher(int *tab, int n, CompareFn fn, const char *label);

/* Opérations mathématiques stockées dans un tableau de fonctions */
typedef double (*OpFn)(double, double);
double add(double a, double b) { return a + b; }
double sub(double a, double b) { return a - b; }
double mul(double a, double b) { return a * b; }
double division(double a, double b) { return b != 0 ? a / b : 0; }

/* --- Double pointeurs (tableau 2D dynamique) --- */
int **creer_matrice(int lignes, int cols);
void afficher_matrice(int **m, int lignes, int cols);
void liberer_matrice(int **m, int lignes);

int main(void) {
    /* --- Pointeurs de fonctions --- */
    printf("=== Pointeurs de fonctions ===\n");

    int tab[] = {5, 2, 8, 1, 9, 3};
    int n = sizeof(tab) / sizeof(tab[0]);
    int copie[6];

    memcpy(copie, tab, sizeof(tab));
    trier_et_afficher(tab,   n, comparer_int_asc,  "Croissant");
    trier_et_afficher(copie, n, comparer_int_desc, "Décroissant");

    /* Tableau de fonctions */
    printf("\n=== Calculatrice fonctionnelle ===\n");
    const char *noms_ops[] = {"add", "sub", "mul", "div"};
    OpFn ops[] = {add, sub, mul, division};
    double x = 12.0, y = 4.0;
    for (int i = 0; i < 4; i++) {
        printf("  %s(%.0f, %.0f) = %g\n", noms_ops[i], x, y, ops[i](x, y));
    }

    /* --- Double pointeur --- */
    printf("\n=== Matrice 3x4 dynamique ===\n");
    int **mat = creer_matrice(3, 4);
    /* Remplir avec des valeurs */
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 4; j++)
            mat[i][j] = i * 4 + j + 1;
    afficher_matrice(mat, 3, 4);
    liberer_matrice(mat, 3);

    /* --- const et pointeurs --- */
    printf("\n=== Const et pointeurs ===\n");
    int val = 10;
    const int *ptr_vers_const = &val;     /* ne peut pas modifier *ptr */
    int *const ptr_const      = &val;     /* ne peut pas modifier ptr lui-même */

    printf("*ptr_vers_const = %d\n", *ptr_vers_const);
    *ptr_const = 20;  /* ok : la valeur est modifiable via ptr_const */
    printf("val après *ptr_const=20 : %d\n", val);
    /* *ptr_vers_const = 30;  → ERREUR de compilation */
    /* ptr_const = &autre;    → ERREUR de compilation */

    /* --- void * : pointeur générique --- */
    printf("\n=== void * générique ===\n");
    int   entier  = 42;
    float reel    = 3.14f;
    void *generic;

    generic = &entier;
    printf("Via void* (int)   : %d\n", *(int *)generic);

    generic = &reel;
    printf("Via void* (float) : %g\n", *(float *)generic);

    return 0;
}

int comparer_int_asc(const void *a, const void *b) {
    return *(const int *)a - *(const int *)b;
}

int comparer_int_desc(const void *a, const void *b) {
    return *(const int *)b - *(const int *)a;
}

void trier_et_afficher(int *tab, int n, CompareFn fn, const char *label) {
    qsort(tab, n, sizeof(int), fn);
    printf("  %-12s: [", label);
    for (int i = 0; i < n; i++) printf("%d%s", tab[i], i<n-1 ? "," : "");
    printf("]\n");
}

int **creer_matrice(int lignes, int cols) {
    int **m = malloc(lignes * sizeof(int *));
    for (int i = 0; i < lignes; i++)
        m[i] = calloc(cols, sizeof(int));
    return m;
}

void afficher_matrice(int **m, int lignes, int cols) {
    for (int i = 0; i < lignes; i++) {
        for (int j = 0; j < cols; j++) printf("%4d", m[i][j]);
        printf("\n");
    }
}

void liberer_matrice(int **m, int lignes) {
    for (int i = 0; i < lignes; i++) free(m[i]);
    free(m);
}
