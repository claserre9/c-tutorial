/*
 * Chapitre 14 - Allocation dynamique de mémoire
 * ================================================
 * La mémoire dynamique est allouée sur le tas (heap) à l'exécution.
 * Contrairement aux variables locales (pile/stack), elle persiste
 * jusqu'à sa libération explicite avec free().
 *
 * Fonctions (<stdlib.h>) :
 *   malloc(n)       — alloue n octets (non initialisé)
 *   calloc(nb, sz)  — alloue nb*sz octets mis à zéro
 *   realloc(p, n)   — redimensionne un bloc existant
 *   free(p)         — libère le bloc (obligatoire !)
 *
 * Erreurs à éviter :
 *   - Oublier free() → fuite mémoire
 *   - Utiliser après free() → comportement indéfini
 *   - Déréférencer NULL (malloc échoue si mémoire insuffisante)
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int *creer_tableau_dynamique(int n);
void afficher_int(const int *tab, int n);

int main(void) {
    /* --- malloc : tableau de taille décidée à l'exécution --- */
    int n;
    printf("Taille du tableau : ");
    scanf("%d", &n);

    int *tab = malloc(n * sizeof(int));
    if (tab == NULL) {
        fprintf(stderr, "Allocation échouée!\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        tab[i] = (i + 1) * 10;
    }
    printf("Tableau malloc : ");
    afficher_int(tab, n);
    free(tab);
    tab = NULL;  /* bonne pratique : NULLifier après free */

    /* --- calloc : initialisé à zéro --- */
    int *zeros = calloc(5, sizeof(int));
    printf("calloc (zeros) : ");
    afficher_int(zeros, 5);
    free(zeros);

    /* --- realloc : redimensionnement --- */
    int capacite = 3;
    int taille   = 0;
    int *dyn = malloc(capacite * sizeof(int));

    /* Simulation d'un tableau dynamique qui grandit */
    int valeurs[] = {1, 2, 3, 4, 5, 6, 7};
    for (int i = 0; i < 7; i++) {
        if (taille == capacite) {
            capacite *= 2;
            int *tmp = realloc(dyn, capacite * sizeof(int));
            if (tmp == NULL) { free(dyn); return 1; }
            dyn = tmp;
            printf("  (realloc -> capacité %d)\n", capacite);
        }
        dyn[taille++] = valeurs[i];
    }
    printf("Tableau dynamique : ");
    afficher_int(dyn, taille);
    free(dyn);

    /* --- Chaîne allouée dynamiquement --- */
    const char *src = "Bonjour C dynamique";
    char *copie = malloc(strlen(src) + 1);  /* +1 pour '\0' */
    if (copie) {
        strcpy(copie, src);
        printf("Copie : %s\n", copie);
        free(copie);
    }

    return 0;
}

void afficher_int(const int *tab, int n) {
    printf("[");
    for (int i = 0; i < n; i++) {
        printf("%d%s", tab[i], (i < n-1) ? ", " : "");
    }
    printf("]\n");
}
