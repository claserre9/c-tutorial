/*
 * Chapitre 11 - Pointeurs
 * ========================
 * Un pointeur est une variable qui contient une ADRESSE MÉMOIRE.
 *
 * Opérateurs fondamentaux :
 *   &variable  — adresse de la variable (référencement)
 *   *pointeur  — valeur à l'adresse pointée (déréférencement)
 *
 * Syntaxe de déclaration :  type *nom_pointeur;
 *
 * Règle d'or : ne jamais déréférencer un pointeur NULL ou non initialisé !
 */

#include <stdio.h>

void incrementer(int *p);
int somme_tableau(const int *tab, int n);

int main(void) {
    /* --- Bases --- */
    int x = 42;
    int *p = &x;  /* p pointe vers x */

    printf("x         = %d\n",  x);
    printf("&x        = %p\n",  (void *)&x);  /* adresse de x */
    printf("p         = %p\n",  (void *)p);   /* contenu de p = adresse de x */
    printf("*p        = %d\n",  *p);          /* valeur à l'adresse = 42 */

    /* Modifier via le pointeur */
    *p = 100;
    printf("x (modifié via *p) = %d\n", x);

    /* --- Passage par pointeur --- */
    int n = 5;
    printf("\nn avant  = %d\n", n);
    incrementer(&n);
    printf("n après  = %d\n", n);

    /* --- Pointeurs et tableaux ---
       Le nom d'un tableau EST un pointeur vers son premier élément */
    int tab[] = {10, 20, 30, 40, 50};
    int *ptr = tab;  /* équivaut à &tab[0] */

    printf("\nParcours par arithmétique de pointeur :\n");
    for (int i = 0; i < 5; i++) {
        printf("  tab[%d] = %d  (via *(ptr+%d) = %d)\n",
               i, tab[i], i, *(ptr + i));
    }

    printf("Somme = %d\n", somme_tableau(tab, 5));

    /* --- Pointeur nul --- */
    int *null_ptr = NULL;
    printf("\nnull_ptr = %p (pointeur nul = invalide)\n", (void *)null_ptr);
    /* *null_ptr = 5;  → CRASH ! Ne jamais faire ça */

    /* --- Taille d'un pointeur --- */
    printf("\nTaille d'un int*   : %zu octets\n", sizeof(int *));
    printf("Taille d'un char*  : %zu octets\n", sizeof(char *));
    printf("Taille d'un double*: %zu octets\n", sizeof(double *));
    /* Tous les pointeurs ont la même taille (64-bit = 8 octets) */

    return 0;
}

void incrementer(int *p) {
    (*p)++;  /* parenthèses importantes : ++(*p) et (*p)++ fonctionnent tous deux */
}

int somme_tableau(const int *tab, int n) {
    int s = 0;
    for (int i = 0; i < n; i++) {
        s += tab[i];  /* équivaut à *(tab + i) */
    }
    return s;
}
