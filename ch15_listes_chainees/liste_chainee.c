/*
 * Chapitre 15 - Listes chaînées
 * ================================
 * Une liste chaînée est une structure de données composée de noeuds.
 * Chaque noeud contient une valeur et un pointeur vers le noeud suivant.
 */

#include <stdio.h>
#include <stdlib.h>

typedef struct Noeud {
    int           valeur;
    struct Noeud *suivant;
} Noeud;

/**
 * @brief Crée un nouveau noeud avec la valeur donnée.
 * 
 * @param val La valeur à stocker dans le noeud.
 * @return Un pointeur vers le nouveau noeud, ou NULL en cas d'échec d'allocation.
 */
Noeud *creer_noeud(int val);

/**
 * @brief Insère un nouveau noeud au début de la liste.
 * 
 * @param tete Pointeur vers le pointeur de tête de la liste.
 * @param val La valeur à insérer.
 */
void  inserer_tete(Noeud **tete, int val);

/**
 * @brief Insère un nouveau noeud à la fin de la liste.
 * 
 * @param tete Pointeur vers le pointeur de tête de la liste.
 * @param val La valeur à insérer.
 */
void  inserer_queue(Noeud **tete, int val);

/**
 * @brief Supprime la première occurrence d'une valeur dans la liste.
 * 
 * @param tete Pointeur vers le pointeur de tête de la liste.
 * @param val La valeur à supprimer.
 */
void  supprimer_valeur(Noeud **tete, int val);

/**
 * @brief Affiche tous les éléments de la liste.
 * 
 * @param tete Le pointeur de tête de la liste.
 */
void  afficher_liste(const Noeud *tete);

/**
 * @brief Calcule le nombre d'éléments dans la liste.
 * 
 * @param tete Le pointeur de tête de la liste.
 * @return Le nombre de noeuds.
 */
int   longueur(const Noeud *tete);

/**
 * @brief Libère toute la mémoire allouée pour la liste.
 * 
 * @param tete Pointeur vers le pointeur de tête de la liste.
 */
void  liberer_liste(Noeud **tete);

/**
 * @brief Inverse l'ordre des éléments dans la liste.
 * 
 * @param tete Pointeur vers le pointeur de tête de la liste.
 */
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
    afficher_liste(liste);

    return 0;
}

Noeud *creer_noeud(int val) {
    Noeud *n = malloc(sizeof(Noeud));
    if (n == NULL) {
        perror("Erreur d'allocation pour un nouveau noeud");
        return NULL;
    }
    n->valeur  = val;
    n->suivant = NULL;
    return n;
}

void inserer_tete(Noeud **tete, int val) {
    Noeud *n = creer_noeud(val);
    if (n == NULL) return;
    n->suivant = *tete;
    *tete = n;
}

void inserer_queue(Noeud **tete, int val) {
    Noeud *n = creer_noeud(val);
    if (n == NULL) return;
    if (*tete == NULL) {
        *tete = n;
        return;
    }
    Noeud *courant = *tete;
    while (courant->suivant != NULL) {
        courant = courant->suivant;
    }
    courant->suivant = n;
}

void supprimer_valeur(Noeud **tete, int val) {
    if (tete == NULL || *tete == NULL) return;
    
    if ((*tete)->valeur == val) {
        Noeud *tmp = *tete;
        *tete = (*tete)->suivant;
        free(tmp);
        return;
    }
    
    Noeud *courant = *tete;
    while (courant->suivant && courant->suivant->valeur != val) {
        courant = courant->suivant;
    }
    
    if (courant->suivant) {
        Noeud *tmp = courant->suivant;
        courant->suivant = tmp->suivant;
        free(tmp);
    }
}

void afficher_liste(const Noeud *tete) {
    if (tete == NULL) {
        printf("(vide)\n");
        return;
    }
    const Noeud *courant = tete;
    while (courant != NULL) {
        printf("%d", courant->valeur);
        if (courant->suivant) printf(" -> ");
        courant = courant->suivant;
    }
    printf(" -> NULL\n");
}

int longueur(const Noeud *tete) {
    int n = 0;
    const Noeud *courant = tete;
    while (courant != NULL) {
        n++;
        courant = courant->suivant;
    }
    return n;
}

void liberer_liste(Noeud **tete) {
    if (tete == NULL) return;
    Noeud *courant = *tete;
    while (courant != NULL) {
        Noeud *suivant = courant->suivant;
        free(courant);
        courant = suivant;
    }
    *tete = NULL;
}

void inverser_liste(Noeud **tete) {
    if (tete == NULL || *tete == NULL) return;
    Noeud *prev = NULL, *courant = *tete, *suivant = NULL;
    while (courant != NULL) {
        suivant           = courant->suivant;
        courant->suivant  = prev;
        prev              = courant;
        courant           = suivant;
    }
    *tete = prev;
}
