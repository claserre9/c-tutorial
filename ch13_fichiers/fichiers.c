/*
 * Chapitre 13 - Fichiers (File I/O)
 * ====================================
 * C permet de lire et écrire des fichiers via des pointeurs de fichier (FILE *).
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define FICHIER_TXT  "notes.txt"
#define FICHIER_BIN  "donnees.bin"

typedef struct {
    char nom[30];
    int note;
} Eleve;

/**
 * @brief Écrit des notes d'élèves dans un fichier texte.
 */
void ecrire_notes(void);

/**
 * @brief Lit et affiche les notes d'élèves depuis un fichier texte.
 */
void lire_notes(void);

/**
 * @brief Écrit des structures Eleve dans un fichier binaire.
 */
void ecrire_binaire(void);

/**
 * @brief Lit des structures Eleve depuis un fichier binaire.
 */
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
        perror("Erreur lors de l'ouverture du fichier texte pour écriture");
        return;
    }

    fprintf(f, "Alice,18\n");
    fprintf(f, "Bob,14\n");
    fprintf(f, "Charlie,16\n");
    fprintf(f, "Diana,20\n");

    fclose(f);
    printf("Fichier '%s' écrit avec succès.\n", FICHIER_TXT);
}

void lire_notes(void) {
    FILE *f = fopen(FICHIER_TXT, "r");
    if (f == NULL) {
        perror("Erreur lors de l'ouverture du fichier texte pour lecture");
        return;
    }

    char ligne[100];
    printf("Contenu de '%s' :\n", FICHIER_TXT);
    while (fgets(ligne, sizeof(ligne), f) != NULL) {
        /* Retirer le caractère de nouvelle ligne */
        ligne[strcspn(ligne, "\n")] = '\0';
        
        char nom[30];
        int note;
        /* Parsing : nom,note */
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
    if (f == NULL) {
        perror("Erreur lors de l'ouverture du fichier binaire pour écriture");
        return;
    }

    if (fwrite(&n, sizeof(int), 1, f) != 1) {
        perror("Erreur lors de l'écriture du nombre d'éléments");
    }
    if (fwrite(eleves, sizeof(Eleve), (size_t)n, f) != (size_t)n) {
        perror("Erreur lors de l'écriture des données binaires");
    }

    fclose(f);
    printf("Fichier binaire '%s' écrit (%d élèves).\n", FICHIER_BIN, n);
}

void lire_binaire(void) {
    FILE *f = fopen(FICHIER_BIN, "rb");
    if (f == NULL) {
        perror("Erreur lors de l'ouverture du fichier binaire pour lecture");
        return;
    }

    int n;
    if (fread(&n, sizeof(int), 1, f) != 1) {
        perror("Erreur lors de la lecture du nombre d'éléments");
        fclose(f);
        return;
    }

    Eleve *buf = malloc((size_t)n * sizeof(Eleve));
    if (buf == NULL) {
        fprintf(stderr, "Erreur d'allocation mémoire\n");
        fclose(f);
        return;
    }

    if (fread(buf, sizeof(Eleve), (size_t)n, f) != (size_t)n) {
        perror("Erreur lors de la lecture des données binaires");
    } else {
        printf("Lu depuis '%s' :\n", FICHIER_BIN);
        for (int i = 0; i < n; i++) {
            printf("  %-10s : %d\n", buf[i].nom, buf[i].note);
        }
    }

    free(buf);
    fclose(f);
}
