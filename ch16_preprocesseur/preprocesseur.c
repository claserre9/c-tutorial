/*
 * Chapitre 16 - Préprocesseur et Macros
 * =======================================
 * Le préprocesseur transforme le code AVANT la compilation.
 * Directives commençant par # :
 *
 *   #include        — insertion de fichier
 *   #define         — définition de constante ou macro
 *   #undef          — suppression d'un #define
 *   #ifdef / #ifndef — compilation conditionnelle
 *   #if / #elif / #endif
 *   #pragma         — instructions spécifiques au compilateur
 */

#include <stdio.h>

/* Constantes */
#define VERSION_MAJEURE  1
#define VERSION_MINEURE  0
#define NOM_APP          "TutoC"

/* Macros fonctionnelles — attention aux parenthèses ! */
#define MAX(a, b)        ((a) > (b) ? (a) : (b))
#define MIN(a, b)        ((a) < (b) ? (a) : (b))
#define ABS(x)           ((x) < 0 ? -(x) : (x))
#define CARRE(x)         ((x) * (x))
#define CLAMP(v, lo, hi) (MAX((lo), MIN((v), (hi))))

/* Macro de débogage : affiche fichier, ligne, et la valeur */
#define DEBUG_INT(var)   printf("[DEBUG %s:%d] " #var " = %d\n", \
                                __FILE__, __LINE__, (var))

/* Compilation conditionnelle selon le mode */
#ifdef DEBUG
  #define LOG(msg) printf("[LOG] " msg "\n")
#else
  #define LOG(msg) /* rien en production */
#endif

/* Macro multi-lignes (do/while évite les bugs avec if sans accolades) */
#define SWAP(type, a, b) do { type _tmp = (a); (a) = (b); (b) = _tmp; } while(0)

int main(void) {
    printf("%s v%d.%d\n\n", NOM_APP, VERSION_MAJEURE, VERSION_MINEURE);

    /* --- Macros fonctionnelles --- */
    int x = -7, y = 3;
    printf("MAX(%d, %d)     = %d\n", x, y, MAX(x, y));
    printf("MIN(%d, %d)     = %d\n", x, y, MIN(x, y));
    printf("ABS(%d)        = %d\n", x, ABS(x));
    printf("CARRE(%d)      = %d\n", y, CARRE(y));
    printf("CLAMP(15,0,10) = %d\n", CLAMP(15, 0, 10));

    /* --- Macro DEBUG_INT --- */
    int resultat = x + y * 2;
    DEBUG_INT(resultat);

    /* --- SWAP --- */
    int a = 100, b = 200;
    printf("\nAvant SWAP : a=%d, b=%d\n", a, b);
    SWAP(int, a, b);
    printf("Après SWAP : a=%d, b=%d\n", a, b);

    /* --- LOG (actif seulement si -DDEBUG à la compilation) --- */
    LOG("Ce message n'apparaît qu'en mode DEBUG");

    /* --- Macros prédéfinies --- */
    printf("\nInformations de compilation :\n");
    printf("  Fichier  : %s\n", __FILE__);
    printf("  Ligne    : %d\n", __LINE__);
    printf("  Date     : %s\n", __DATE__);
    printf("  Heure    : %s\n", __TIME__);
    printf("  Standard : C%d\n", __STDC_VERSION__ / 100 % 100);

    return 0;
}
