/*
 * Chapitre 15 - Listes chaînées
 * ================================
 * Une liste chaînée est une structure de données composée de noeuds.
 * Chaque noeud contient une valeur et un pointeur vers le noeud suivant.
 *
 *   [données|next] -> [données|next] -> [données|NULL]
 *    tête                                    queue
 *
 * Avantage : insertion/suppression en O(1) en tête.
 * Inconvénient : accès en O(n) (pas d'indexation directe).
 */

#include <stdio.h>
#include <stdlib.h>

typedef struct Noeud {
    int           valeur;
    struct Noeud *suivant;
} Noeud;

/* Opérations fondamentales */
Noeud *creer_noeud(int val);
void  inserer_tete(Noeud **tete, int val);
void  inserer_queue(Noeud **tete, int val);
void  supprimer_valeur(Noeud **tete, int val);
void  afficher_liste(const Noeud *tete);
int   longueur(const Noeud *tete);
void  liberer_liste(Noeud **tete);
void  inverser_liste(Noeud **tete);

int main(void) {
    Noeud *liste = NULL;

    /* Construction */
    inserer_queue(&liste, 10);
    inserer_queue(&liste, 20);
    inserer_queue(&liste, 30);
    inserer_tete(&liste, 5);
    inserer_queue(&liste, 40);

    printf("Liste initiale      : ");
    afficher_liste(liste);
    printf("Longueur            : %d\n", longueur(liste));

    /* Suppression */
    supprimer_valeur(&liste, 20);
    printf("Après suppression 20: ");
    afficher_liste(liste);

    supprimer_valeur(&liste, 5);   /* tête */
    printf("Après suppression 5 : ");
    afficher_liste(liste);

    /* Inversion */
    inverser_liste(&liste);
    printf("Après inversion     : ");
    afficher_liste(liste);

    /* Libération */
    liberer_liste(&liste);
    printf("Après libération    : ");
    afficher_liste(liste);  /* NULL */

    return 0;
}

Noeud *creer_noeud(int val) {
    Noeud *n = malloc(sizeof(Noeud));
    if (n == NULL) { perror("malloc"); exit(1); }
    n->valeur  = val;
    n->suivant = NULL;
    return n;
}

void inserer_tete(Noeud **tete, int val) {
    Noeud *n = creer_noeud(val);
    n->suivant = *tete;
    *tete = n;
}

void inserer_queue(Noeud **tete, int val) {
    Noeud *n = creer_noeud(val);
    if (*tete == NULL) { *tete = n; return; }
    Noeud *courant = *tete;
    while (courant->suivant != NULL) courant = courant->suivant;
    courant->suivant = n;
}

void supprimer_valeur(Noeud **tete, int val) {
    if (*tete == NULL) return;
    if ((*tete)->valeur == val) {
        Noeud *tmp = *tete;
        *tete = (*tete)->suivant;
        free(tmp);
        return;
    }
    Noeud *courant = *tete;
    while (courant->suivant && courant->suivant->valeur != val)
        courant = courant->suivant;
    if (courant->suivant) {
        Noeud *tmp = courant->suivant;
        courant->suivant = tmp->suivant;
        free(tmp);
    }
}

void afficher_liste(const Noeud *tete) {
    if (tete == NULL) { printf("(vide)\n"); return; }
    while (tete != NULL) {
        printf("%d", tete->valeur);
        if (tete->suivant) printf(" -> ");
        tete = tete->suivant;
    }
    printf(" -> NULL\n");
}

int longueur(const Noeud *tete) {
    int n = 0;
    while (tete != NULL) { n++; tete = tete->suivant; }
    return n;
}

void liberer_liste(Noeud **tete) {
    Noeud *courant = *tete;
    while (courant != NULL) {
        Noeud *suivant = courant->suivant;
        free(courant);
        courant = suivant;
    }
    *tete = NULL;
}

void inverser_liste(Noeud **tete) {
    Noeud *prev = NULL, *courant = *tete, *suivant = NULL;
    while (courant != NULL) {
        suivant           = courant->suivant;
        courant->suivant  = prev;
        prev              = courant;
        courant           = suivant;
    }
    *tete = prev;
}
