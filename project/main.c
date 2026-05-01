/**
 * @file main.c
 * @brief Système de Gestion d'Étudiants (Projet Final)
 * 
 * Ce programme implémente un système simple de gestion d'étudiants en utilisant
 * une liste chaînée, l'allocation dynamique de mémoire et les entrées/sorties.
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Etudiant {
    int id;
    char nom[50];
    float note;
    struct Etudiant *suivant;
} Etudiant;

/**
 * @brief Ajoute un étudiant à la liste.
 */
void ajouter_etudiant(Etudiant **liste, int id, const char *nom, float note);

/**
 * @brief Affiche tous les étudiants de la liste.
 */
void afficher_etudiants(const Etudiant *liste);

/**
 * @brief Recherche un étudiant par son ID.
 */
Etudiant *rechercher_etudiant(Etudiant *liste, int id);

/**
 * @brief Libère la mémoire allouée pour la liste d'étudiants.
 */
void liberer_liste(Etudiant **liste);

/**
 * @brief Vide le tampon d'entrée (stdin).
 */
void vider_tampon(void);

int main(void) {
    Etudiant *ma_liste = NULL;
    int choix;
    int id;
    char nom[50];
    float note;

    do {
        printf("\n--- Système de Gestion d'Étudiants ---\n");
        printf("1. Ajouter un étudiant\n");
        printf("2. Afficher tous les étudiants\n");
        printf("3. Rechercher un étudiant\n");
        printf("4. Quitter\n");
        printf("Votre choix : ");
        
        if (scanf("%d", &choix) != 1) {
            printf("Entrée invalide.\n");
            vider_tampon();
            choix = 0;
            continue;
        }
        vider_tampon();

        switch (choix) {
            case 1:
                printf("ID : ");
                scanf("%d", &id);
                vider_tampon();
                printf("Nom : ");
                fgets(nom, sizeof(nom), stdin);
                nom[strcspn(nom, "\n")] = '\0';
                printf("Note : ");
                scanf("%f", &note);
                vider_tampon();
                ajouter_etudiant(&ma_liste, id, nom, note);
                break;
            case 2:
                afficher_etudiants(ma_liste);
                break;
            case 3:
                printf("Entrez l'ID à rechercher : ");
                scanf("%d", &id);
                vider_tampon();
                Etudiant *e = rechercher_etudiant(ma_liste, id);
                if (e) {
                    printf("Étudiant trouvé : %s (ID: %d), Note: %.2f\n", e->nom, e->id, e->note);
                } else {
                    printf("Étudiant avec l'ID %d non trouvé.\n", id);
                }
                break;
            case 4:
                printf("Libération de la mémoire et sortie...\n");
                liberer_liste(&ma_liste);
                break;
            default:
                printf("Option invalide.\n");
        }
    } while (choix != 4);

    return 0;
}

void ajouter_etudiant(Etudiant **liste, int id, const char *nom, float note) {
    Etudiant *nouvel = malloc(sizeof(Etudiant));
    if (nouvel == NULL) {
        perror("Échec de l'allocation pour l'étudiant");
        return;
    }
    nouvel->id = id;
    strncpy(nouvel->nom, nom, sizeof(nouvel->nom) - 1);
    nouvel->nom[sizeof(nouvel->nom) - 1] = '\0';
    nouvel->note = note;
    nouvel->suivant = *liste;
    *liste = nouvel;
    printf("Étudiant ajouté avec succès.\n");
}

void afficher_etudiants(const Etudiant *liste) {
    if (liste == NULL) {
        printf("La liste est vide.\n");
        return;
    }
    printf("\nListe des Étudiants :\n");
    printf("%-5s | %-20s | %-5s\n", "ID", "Nom", "Note");
    printf("--------------------------------------\n");
    while (liste != NULL) {
        printf("%-5d | %-20s | %-5.2f\n", liste->id, liste->nom, liste->note);
        liste = liste->suivant;
    }
}

Etudiant *rechercher_etudiant(Etudiant *liste, int id) {
    while (liste != NULL) {
        if (liste->id == id) {
            return liste;
        }
        liste = liste->suivant;
    }
    return NULL;
}

void liberer_liste(Etudiant **liste) {
    if (liste == NULL) return;
    Etudiant *courant = *liste;
    while (courant != NULL) {
        Etudiant *suivant = courant->suivant;
        free(courant);
        courant = suivant;
    }
    *liste = NULL;
}

void vider_tampon(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}
