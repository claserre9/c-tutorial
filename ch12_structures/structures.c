/*
 * Chapitre 12 - Structures (struct)
 * ===================================
 * Une structure regroupe des variables de types différents sous un même nom.
 * C'est l'ancêtre des classes en POO.
 *
 * Syntaxe :
 *   struct NomType { membres; };
 *   typedef struct { membres; } Alias;
 *
 * Accès :
 *   variable.membre          — accès direct
 *   pointeur->membre         — accès via pointeur (sucre syntaxique pour (*p).membre)
 */

#include <stdio.h>
#include <string.h>

/* Définition avec typedef pour éviter de répéter "struct" */
typedef struct {
    char nom[50];
    int  age;
    float taille;  /* en mètres */
} Personne;

typedef struct {
    char    titre[100];
    char    auteur[50];
    int     annee;
    float   note;
} Livre;

void afficher_personne(const Personne *p);
void afficher_livre(const Livre *l);
float imc(const Personne *p, float poids_kg);

int main(void) {
    /* --- Initialisation --- */
    Personne alice = {"Alice Dupont", 28, 1.68f};
    Personne bob;
    strcpy(bob.nom, "Bob Martin");
    bob.age    = 35;
    bob.taille = 1.82f;

    afficher_personne(&alice);
    afficher_personne(&bob);

    /* --- Tableau de structures --- */
    Livre bibliotheque[] = {
        {"Le Langage C",          "Kernighan & Ritchie", 1988, 9.5f},
        {"Algorithmes en C",      "Sedgewick",           1990, 8.7f},
        {"Code Complete",         "McConnell",           2004, 9.0f},
    };
    int nb_livres = sizeof(bibliotheque) / sizeof(bibliotheque[0]);

    printf("\n=== Bibliothèque ===\n");
    for (int i = 0; i < nb_livres; i++) {
        afficher_livre(&bibliotheque[i]);
    }

    /* --- Structures imbriquées --- */
    typedef struct { double x, y; } Point;
    typedef struct { Point debut; Point fin; } Segment;

    Segment s = {{0.0, 0.0}, {3.0, 4.0}};
    double dx = s.fin.x - s.debut.x;
    double dy = s.fin.y - s.debut.y;
    double longueur = 0;
    /* Calcul de la longueur (Pythagore) sans math.h */
    double dist2 = dx*dx + dy*dy;
    /* Approximation de sqrt() par méthode de Newton */
    double sq = dist2 / 2.0;
    for (int i = 0; i < 20; i++) sq = (sq + dist2 / sq) / 2.0;
    longueur = sq;
    printf("\nLongueur du segment : %.2f\n", longueur);

    return 0;
}

void afficher_personne(const Personne *p) {
    printf("Nom: %-15s | Age: %3d | Taille: %.2f m\n",
           p->nom, p->age, p->taille);
}

void afficher_livre(const Livre *l) {
    printf("%-25s par %-20s (%d) — Note: %.1f/10\n",
           l->titre, l->auteur, l->annee, l->note);
}
