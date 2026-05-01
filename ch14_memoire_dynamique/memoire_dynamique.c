/*
 * Chapitre 14 - Allocation dynamique de mémoire
 * ================================================
 * La mémoire dynamique est allouée sur le tas (heap) à l'exécution.
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/**
 * @brief Affiche les éléments d'un tableau d'entiers.
 * 
 * @param tab Le tableau d'entiers à afficher.
 * @param n Le nombre d'éléments dans le tableau.
 */
void afficher_int(const int *tab, int n);

int main(void) {
    /* --- malloc : tableau de taille décidée à l'exécution --- */
    int n;
    printf("Taille du tableau : ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        fprintf(stderr, "Taille invalide.\n");
        return 1;
    }

    int *tab = malloc((size_t)n * sizeof(int));
    if (tab == NULL) {
        fprintf(stderr, "Allocation échouée pour 'tab'!\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        tab[i] = (i + 1) * 10;
    }
    printf("Tableau malloc : ");
    afficher_int(tab, n);
    free(tab);
    tab = NULL;

    /* --- calloc : initialisé à zéro --- */
    int *zeros = calloc(5, sizeof(int));
    if (zeros == NULL) {
        fprintf(stderr, "Allocation échouée pour 'zeros'!\n");
    } else {
        printf("calloc (zeros) : ");
        afficher_int(zeros, 5);
        free(zeros);
        zeros = NULL;
    }

    /* --- realloc : redimensionnement --- */
    int capacite = 3;
    int taille   = 0;
    int *dyn = malloc((size_t)capacite * sizeof(int));
    if (dyn == NULL) {
        fprintf(stderr, "Allocation initiale échouée!\n");
    } else {
        /* Simulation d'un tableau dynamique qui grandit */
        int valeurs[] = {1, 2, 3, 4, 5, 6, 7};
        int num_valeurs = sizeof(valeurs) / sizeof(valeurs[0]);

        for (int i = 0; i < num_valeurs; i++) {
            if (taille == capacite) {
                capacite *= 2;
                int *tmp = realloc(dyn, (size_t)capacite * sizeof(int));
                if (tmp == NULL) {
                    fprintf(stderr, "Redimensionnement échoué!\n");
                    free(dyn);
                    dyn = NULL;
                    break;
                }
                dyn = tmp;
                printf("  (realloc -> capacité %d)\n", capacite);
            }
            if (dyn) {
                dyn[taille++] = valeurs[i];
            }
        }
        
        if (dyn) {
            printf("Tableau dynamique : ");
            afficher_int(dyn, taille);
            free(dyn);
            dyn = NULL;
        }
    }

    /* --- Chaîne allouée dynamiquement --- */
    const char *src = "Bonjour C dynamique";
    char *copie = malloc(strlen(src) + 1);
    if (copie == NULL) {
        fprintf(stderr, "Allocation échouée pour 'copie'!\n");
    } else {
        strcpy(copie, src);
        printf("Copie : %s\n", copie);
        free(copie);
        copie = NULL;
    }

    return 0;
}

void afficher_int(const int *tab, int n) {
    if (tab == NULL) return;
    printf("[");
    for (int i = 0; i < n; i++) {
        printf("%d%s", tab[i], (i < n - 1) ? ", " : "");
    }
    printf("]\n");
}
