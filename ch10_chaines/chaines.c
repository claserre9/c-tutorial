/*
 * Chapitre 10 - Chaînes de caractères
 * =====================================
 * En C, une chaîne est un tableau de char terminé par '\0' (null terminator).
 * "Bonjour" est stocké comme : B o n j o u r \0
 *
 * Bibliothèque <string.h> — fonctions essentielles :
 *   strlen(s)        — longueur (sans '\0')
 *   strcpy(dst, src) — copie
 *   strcat(dst, src) — concaténation
 *   strcmp(s1, s2)   — comparaison (0 si égal)
 *   strstr(s, sub)   — recherche de sous-chaîne
 *   sprintf(buf,...) — formatage dans un buffer
 */

#include <stdio.h>
#include <string.h>

int compter_voyelles(const char *s);

int main(void) {
    /* --- Déclaration --- */
    char salut[] = "Bonjour";          /* taille déduite automatiquement */
    char nom[50] = "Monde";
    char message[100];

    printf("salut  = \"%s\"\n", salut);
    printf("nom    = \"%s\"\n", nom);
    printf("longueur de salut : %zu\n", strlen(salut));

    /* --- Copie et concaténation --- */
    strcpy(message, salut);            /* message = "Bonjour" */
    strcat(message, ", ");             /* message = "Bonjour, " */
    strcat(message, nom);              /* message = "Bonjour, Monde" */
    strcat(message, "!");
    printf("message = \"%s\"\n", message);

    /* --- Comparaison --- */
    char s1[] = "abc";
    char s2[] = "abd";
    int cmp = strcmp(s1, s2);
    if (cmp < 0)      printf("\"%s\" < \"%s\"\n", s1, s2);
    else if (cmp > 0) printf("\"%s\" > \"%s\"\n", s1, s2);
    else              printf("\"%s\" == \"%s\"\n", s1, s2);

    /* --- Recherche --- */
    const char *phrase = "Le langage C est puissant";
    const char *trouve = strstr(phrase, "C est");
    if (trouve) printf("Trouvé à la position %ld : \"%s\"\n",
                       trouve - phrase, trouve);

    /* --- sprintf : construire une chaîne formatée --- */
    int score = 42;
    char affichage[50];
    sprintf(affichage, "Score: %03d/100", score);
    printf("%s\n", affichage);

    /* --- Lecture sécurisée avec fgets --- */
    printf("\nEntrez une phrase : ");
    char saisie[100];
    fgets(saisie, sizeof(saisie), stdin);
    /* Retirer le '\n' laissé par fgets */
    saisie[strcspn(saisie, "\n")] = '\0';
    printf("Vous avez saisi : \"%s\" (%zu chars)\n",
           saisie, strlen(saisie));
    printf("Voyelles : %d\n", compter_voyelles(saisie));

    return 0;
}

int compter_voyelles(const char *s) {
    int count = 0;
    for (int i = 0; s[i] != '\0'; i++) {
        char c = s[i];
        if (c=='a'||c=='e'||c=='i'||c=='o'||c=='u'||
            c=='A'||c=='E'||c=='I'||c=='O'||c=='U') {
            count++;
        }
    }
    return count;
}
