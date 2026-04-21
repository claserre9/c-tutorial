/*
 * Chapitre 02 - Variables et Types de données
 * =============================================
 * En C, chaque variable doit être déclarée avec son type avant utilisation.
 *
 * Types fondamentaux :
 *   int    - entier (généralement 4 octets)
 *   float  - réel simple précision (4 octets)
 *   double - réel double précision (8 octets)
 *   char   - caractère / petit entier (1 octet)
 *
 * Spécificateurs de format printf() :
 *   %d  -> int        %f  -> float/double
 *   %c  -> char       %s  -> chaîne de caractères
 *   %zu -> size_t     %ld -> long
 */

#include <stdio.h>

int main(void) {
    /* --- Déclaration et initialisation --- */
    int age = 25;
    float temperature = 36.6f;
    double distance = 384400.0;  /* km jusqu'à la Lune */
    char initiale = 'A';

    printf("age       = %d\n", age);
    printf("temp      = %.1f °C\n", temperature);
    printf("distance  = %.0f km\n", distance);
    printf("initiale  = %c\n", initiale);

    /* --- Taille en mémoire de chaque type --- */
    printf("\nTaille des types de base :\n");
    printf("  char   : %zu octet(s)\n", sizeof(char));
    printf("  int    : %zu octet(s)\n", sizeof(int));
    printf("  float  : %zu octet(s)\n", sizeof(float));
    printf("  double : %zu octet(s)\n", sizeof(double));

    /* --- Modificateurs de type --- */
    short int petit = 100;
    long int  grand = 1000000L;
    unsigned int positif = 42u;

    printf("\nModificateurs :\n");
    printf("  short  : %d  (%zu octets)\n", petit, sizeof(petit));
    printf("  long   : %ld (%zu octets)\n", grand, sizeof(grand));
    printf("  uint   : %u  (%zu octets)\n", positif, sizeof(positif));

    return 0;
}