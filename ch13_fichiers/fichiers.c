/*
 * Chapitre 13 - Fichiers (File I/O)
 * ====================================
 * C permet de lire et écrire des fichiers via des pointeurs de fichier (FILE *).
 *
 * Modes d'ouverture :
 *   "r"  — lecture seule (fichier doit exister)
 *   "w"  — écriture (crée ou écrase)
 *   "a"  — ajout en fin (append)
 *   "r+" — lecture + écriture
 *   "b"  — binaire (ex: "rb", "wb")
 *
 * Fonctions clés :
 *   fopen()  / fclose()
 *   fprintf()/ fscanf()
 *   fgets()  / fputs()
 *   fwrite() / fread()
 *   feof()   / ferror()
 */

#include <stdio.h>
#include <string.h>

#define FICHIER_TXT  "notes.txt"
#define FICHIER_BIN  "donnees.bin"

typedef struct { char nom[30]; int note; } Eleve;

void ecrire_notes(void);
void lire_notes(void);
void ecrire_binaire(void);
void lire_binaire(void);

int main(void) {
    printf("=== Fichiers texte ===\n");
    ecrire_notes();
    lire_notes();

    printf("\n=== Fichiers binaires ===\n");
    ecrire_binaire();
    lire_binaire();

    return 0;
}

void ecrire_notes(void) {
    FILE *f = fopen(FICHIER_TXT, "w");
    if (f == NULL) {
        perror("Erreur ouverture");
        return;
    }

    fprintf(f, "Alice,18\n");
    fprintf(f, "Bob,14\n");
    fprintf(f, "Charlie,16\n");
    fprintf(f, "Diana,20\n");

    fclose(f);
    printf("Fichier '%s' écrit.\n", FICHIER_TXT);
}

void lire_notes(void) {
    FILE *f = fopen(FICHIER_TXT, "r");
    if (f == NULL) {
        perror("Erreur ouverture");
        return;
    }

    char ligne[100];
    printf("Contenu de '%s' :\n", FICHIER_TXT);
    while (fgets(ligne, sizeof(ligne), f) != NULL) {
        /* Retirer '\n' */
        ligne[strcspn(ligne, "\n")] = '\0';
        /* Parsing simple : nom,note */
        char nom[30];
        int  note;
        if (sscanf(ligne, "%29[^,],%d", nom, &note) == 2) {
            printf("  %-10s : %d/20\n", nom, note);
        }
    }

    fclose(f);
}

void ecrire_binaire(void) {
    Eleve eleves[] = {{"Alice", 18}, {"Bob", 14}, {"Charlie", 16}};
    int n = sizeof(eleves) / sizeof(eleves[0]);

    FILE *f = fopen(FICHIER_BIN, "wb");
    if (f == NULL) { perror("fopen"); return; }

    fwrite(&n, sizeof(int), 1, f);          /* nombre d'élèves */
    fwrite(eleves, sizeof(Eleve), n, f);    /* données brutes */

    fclose(f);
    printf("Fichier binaire '%s' écrit (%d élèves).\n", FICHIER_BIN, n);
}

void lire_binaire(void) {
    FILE *f = fopen(FICHIER_BIN, "rb");
    if (f == NULL) { perror("fopen"); return; }

    int n;
    fread(&n, sizeof(int), 1, f);

    Eleve buf[10];
    fread(buf, sizeof(Eleve), n, f);
    fclose(f);

    printf("Lu depuis '%s' :\n", FICHIER_BIN);
    for (int i = 0; i < n; i++) {
        printf("  %-10s : %d\n", buf[i].nom, buf[i].note);
    }
}
