/*
 * Chapitre 08 - Fonctions
 * ========================
 * Une fonction est un bloc de code réutilisable avec un nom.
 *
 * Anatomie :
 *   type_retour nom(paramètres) { corps; return valeur; }
 *
 * Concepts :
 *   - Prototype (déclaration avant utilisation)
 *   - Passage par valeur vs passage par pointeur
 *   - Fonctions void (sans retour)
 *   - Portée des variables (locale vs globale)
 */

#include <stdio.h>

/* --- Prototypes --- */
int addition(int a, int b);
double puissance(double base, int exposant);
void afficher_separateur(char c, int n);
void echanger(int *a, int *b);  /* passage par pointeur */

/* Variable globale (accessible partout dans ce fichier) */
int compteur_appels = 0;

int main(void) {
    afficher_separateur('=', 30);
    printf("  Démonstration : Fonctions\n");
    afficher_separateur('=', 30);

    /* Appels de fonctions */
    int somme = addition(7, 5);
    printf("7 + 5 = %d\n", somme);
    printf("2^10  = %.0f\n", puissance(2, 10));

    /* Passage par pointeur — permet de modifier les originaux */
    int x = 10, y = 20;
    printf("\nAvant échange : x=%d, y=%d\n", x, y);
    echanger(&x, &y);
    printf("Après échange : x=%d, y=%d\n", x, y);

    printf("\nNombre d'appels : %d\n", compteur_appels);

    return 0;
}

/* --- Définitions --- */

int addition(int a, int b) {
    compteur_appels++;
    return a + b;
}

double puissance(double base, int exposant) {
    compteur_appels++;
    double resultat = 1.0;
    for (int i = 0; i < exposant; i++) {
        resultat *= base;
    }
    return resultat;
}

void afficher_separateur(char c, int n) {
    for (int i = 0; i < n; i++) {
        putchar(c);
    }
    putchar('\n');
}

/* Les pointeurs permettent à une fonction de modifier des variables
   dans la portée de l'appelant. */
void echanger(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}
