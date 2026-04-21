/*
 * Chapitre 01 - Introduction au langage C
 * ========================================
 * Le programme le plus simple possible en C.
 *
 * Concepts :
 *   - Inclusion de bibliothèque standard (#include)
 *   - Fonction principale main()
 *   - Affichage avec printf()
 *   - Code de retour (return 0 = succès)
 *
 * Compilation : gcc hello_world.c -o hello_world
 * Exécution   : ./hello_world
 */

#include <stdio.h>  /* Bibliothèque standard d'entrées/sorties */

int main(void) {
    printf("Bonjour, monde!\n");  /* \n = saut de ligne */
    return 0;
}
