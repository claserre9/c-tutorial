/*
 * Chapitre 18 - Pointeurs avancés
 * ==================================
 * Concepts avancés avec les pointeurs.
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* --- Pointeurs de fonctions --- */

typedef int (*CompareFn)(const void *, const void *);

/**
 * @brief Compare deux entiers pour un tri croissant (ascendant).
 */
int comparer_int_asc(const void *a, const void *b);

/**
 * @brief Compare deux entiers pour un tri décroissant (descendant).
 */
int comparer_int_desc(const void *a, const void *b);

/**
 * @brief Trie un tableau d'entiers et l'affiche.
 * 
 * @param tab Le tableau à trier.
 * @param n Le nombre d'éléments.
 * @param fn La fonction de comparaison à utiliser.
 * @param label Le libellé à afficher avant le tableau.
 */
void trier_et_afficher(int *tab, int n, CompareFn fn, const char *label);

/* Opérations mathématiques stockées dans un tableau de fonctions */
typedef double (*OpFn)(double, double);

/**
 * @brief Additionne deux nombres.
 */
double add(double a, double b) { return a + b; }

/**
 * @brief Soustrait b de a.
 */
double sub(double a, double b) { return a - b; }

/**
 * @brief Multiplie deux nombres.
 */
double mul(double a, double b) { return a * b; }

/**
 * @brief Divise a par b. Retourne 0 si b est nul.
 */
double division(double a, double b) { return b != 0 ? a / b : 0; }

/* --- Double pointeurs (tableau 2D dynamique) --- */

/**
 * @brief Alloue dynamiquement une matrice d'entiers de taille lignes x cols.
 * 
 * @param lignes Nombre de lignes.
 * @param cols Nombre de colonnes.
 * @return Un pointeur vers le tableau de pointeurs (la matrice), ou NULL en cas d'échec.
 */
int **creer_matrice(int lignes, int cols);

/**
 * @brief Affiche le contenu d'une matrice.
 */
void afficher_matrice(int **m, int lignes, int cols);

/**
 * @brief Libère la mémoire allouée pour une matrice.
 */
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
    if (mat) {
        /* Remplir avec des valeurs */
        for (int i = 0; i < 3; i++)
            for (int j = 0; j < 4; j++)
                mat[i][j] = i * 4 + j + 1;
        afficher_matrice(mat, 3, 4);
        liberer_matrice(mat, 3);
    }

    /* --- const et pointeurs --- */
    printf("\n=== Const et pointeurs ===\n");
    int val = 10;
    const int *ptr_vers_const = &val;     /* ne peut pas modifier *ptr */
    int *const ptr_const      = &val;     /* ne peut pas modifier ptr lui-même */

    printf("*ptr_vers_const = %d\n", *ptr_vers_const);
    *ptr_const = 20;  /* ok : la valeur est modifiable via ptr_const */
    printf("val après *ptr_const=20 : %d\n", val);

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
    int val_a = *(const int *)a;
    int val_b = *(const int *)b;
    return (val_a > val_b) - (val_a < val_b);
}

int comparer_int_desc(const void *a, const void *b) {
    int val_a = *(const int *)a;
    int val_b = *(const int *)b;
    return (val_a < val_b) - (val_a > val_b);
}

void trier_et_afficher(int *tab, int n, CompareFn fn, const char *label) {
    if (tab == NULL || fn == NULL) return;
    qsort(tab, (size_t)n, sizeof(int), fn);
    printf("  %-12s: [", label);
    for (int i = 0; i < n; i++) printf("%d%s", tab[i], i < n - 1 ? "," : "");
    printf("]\n");
}

int **creer_matrice(int lignes, int cols) {
    int **m = malloc((size_t)lignes * sizeof(int *));
    if (m == NULL) {
        perror("Erreur d'allocation de la matrice");
        return NULL;
    }
    for (int i = 0; i < lignes; i++) {
        m[i] = calloc((size_t)cols, sizeof(int));
        if (m[i] == NULL) {
            perror("Erreur d'allocation d'une ligne");
            /* Libérer les lignes déjà allouées */
            for (int j = 0; j < i; j++) free(m[j]);
            free(m);
            return NULL;
        }
    }
    return m;
}

void afficher_matrice(int **m, int lignes, int cols) {
    if (m == NULL) return;
    for (int i = 0; i < lignes; i++) {
        if (m[i] == NULL) continue;
        for (int j = 0; j < cols; j++) {
            printf("%4d", m[i][j]);
        }
        printf("\n");
    }
}

void liberer_matrice(int **m, int lignes) {
    if (m == NULL) return;
    for (int i = 0; i < lignes; i++) {
        free(m[i]);
    }
    free(m);
}
