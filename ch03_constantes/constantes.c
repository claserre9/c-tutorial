/*
 * Chapitre 03 - Constantes
 * =========================
 * Une constante est une valeur fixe qui ne peut pas être modifiée pendant l'exécution.
 *
 * Deux façons de définir des constantes en C :
 *   1. Mot-clé  const  : variable non modifiable (vérifiée par le compilateur)
 *   2. Directive #define : substitution textuelle par le préprocesseur
 */

#include <stdio.h>

/* Constantes de préprocesseur — pas de type, pas de point-virgule */
#define PI          3.14159265358979
#define GRAVITE     9.81        /* m/s² */
#define NOM_PROG    "Tutoriel C"

int main(void) {
    /* Constante avec const — a un type, une portée, peut être déboguée */
    const int JOURS_SEMAINE = 7;
    const double VITESSE_LUMIERE = 299792458.0;  /* m/s */

    printf("Programme : %s\n", NOM_PROG);
    printf("PI             = %.10f\n", PI);
    printf("Gravité        = %.2f m/s²\n", GRAVITE);
    printf("Jours/semaine  = %d\n", JOURS_SEMAINE);
    printf("Vitesse lumière = %.0f m/s\n", VITESSE_LUMIERE);

    /* Calcul de la circonférence d'un cercle */
    double rayon = 5.0;
    double circonference = 2 * PI * rayon;
    printf("\nCirconférence (r=%.0f) = %.4f\n", rayon, circonference);

    /* Tentative de modification d'une constante → erreur de compilation :
       JOURS_SEMAINE = 8;  // INTERDIT ! */

    return 0;
}