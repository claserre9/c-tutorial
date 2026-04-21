/*
 * Chapitre 17 - Énumérations et Unions
 * ======================================
 *
 * ENUM : associe des noms symboliques à des constantes entières.
 *   Avantages : code lisible, erreurs de compilation si mauvais type.
 *
 * UNION : plusieurs membres partagent le MÊME espace mémoire.
 *   Taille = taille du plus grand membre.
 *   Usage : économie mémoire, type variant, accès multi-interprétation.
 */

#include <stdio.h>
#include <string.h>

/* --- Énumérations --- */

typedef enum {
    LUNDI = 1, MARDI, MERCREDI, JEUDI, VENDREDI, SAMEDI, DIMANCHE
} JourSemaine;

typedef enum { ROUGE, VERT, BLEU, JAUNE, BLANC, NOIR } Couleur;

typedef enum {
    ENTIER,
    FLOTTANT,
    CHAINE
} TypeValeur;

const char *nom_jour(JourSemaine j);
const char *nom_couleur(Couleur c);

/* --- Unions --- */

union Nombre {
    int    entier;
    float  flottant;
    double precision;
};

/* Type variant (union taguée) — pattern très courant en C */
typedef struct {
    TypeValeur type;
    union {
        int    entier;
        double flottant;
        char   chaine[50];
    } valeur;
} Variant;

void afficher_variant(const Variant *v);

int main(void) {
    /* --- Enum : jours --- */
    printf("=== Jours de la semaine ===\n");
    for (JourSemaine j = LUNDI; j <= DIMANCHE; j++) {
        printf("  %d : %s%s\n", j, nom_jour(j),
               (j >= SAMEDI) ? " (week-end)" : "");
    }

    /* --- Enum : couleurs --- */
    Couleur fond = BLEU;
    printf("\nCouleur de fond : %s (valeur = %d)\n", nom_couleur(fond), fond);

    /* --- Union : même mémoire, lectures différentes --- */
    printf("\n=== Union Nombre ===\n");
    union Nombre n;
    n.entier = 42;
    printf("Comme entier   : %d\n", n.entier);
    n.flottant = 3.14f;
    printf("Comme flottant : %f\n", n.flottant);
    /* Note : après n.flottant =, n.entier n'est plus valide */

    printf("Taille union   : %zu octets\n", sizeof(union Nombre));

    /* --- Union taguée (type variant) --- */
    printf("\n=== Variants ===\n");
    Variant v1 = { .type = ENTIER,   .valeur.entier   = 42      };
    Variant v2 = { .type = FLOTTANT, .valeur.flottant = 3.14159 };
    Variant v3 = { .type = CHAINE                               };
    strcpy(v3.valeur.chaine, "Bonjour C!");

    afficher_variant(&v1);
    afficher_variant(&v2);
    afficher_variant(&v3);

    return 0;
}

const char *nom_jour(JourSemaine j) {
    static const char *noms[] = {
        "", "Lundi","Mardi","Mercredi","Jeudi","Vendredi","Samedi","Dimanche"
    };
    return (j >= LUNDI && j <= DIMANCHE) ? noms[j] : "?";
}

const char *nom_couleur(Couleur c) {
    static const char *noms[] = {"Rouge","Vert","Bleu","Jaune","Blanc","Noir"};
    return (c <= NOIR) ? noms[c] : "?";
}

void afficher_variant(const Variant *v) {
    switch (v->type) {
        case ENTIER:   printf("  int    : %d\n",  v->valeur.entier);   break;
        case FLOTTANT: printf("  double : %g\n",  v->valeur.flottant); break;
        case CHAINE:   printf("  string : \"%s\"\n", v->valeur.chaine); break;
    }
}
