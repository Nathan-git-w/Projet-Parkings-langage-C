#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>
#include "parkings.h"

int lesparkings(Parkings *parkings) {
    // Ouverture du fichier csv
    FILE *parkingMetropole = fopen("parking-metropole.csv", "r");
    if (parkingMetropole == NULL) {
        return 1;
    }

    char ligne[200];
    char *token;
    int i = 0;
    while (fgets(ligne, sizeof(ligne), parkingMetropole) != NULL) {
        token = strtok(ligne, ";");
        int colonne = 0;
        while (token != NULL) {
            if (colonne == 0) {
                strcpy(parkings[i].id, token);
            } else if (colonne == 1) {
                strcpy(parkings[i].nom, token);
            } else if (colonne == 2) {
                strcpy(parkings[i].adresse, token);
            } else if (colonne == 3) {
                strcpy(parkings[i].ville, token);
            } else if (colonne == 4) {
                strcpy(parkings[i].etat, token);
            } else if (colonne == 5) {
                strcpy(parkings[i].placesDisponibles, token);
            } else if (colonne == 6) {
                strcpy(parkings[i].capacite, token);
            } else if (colonne == 7) {
                strcpy(parkings[i].dateMaj, token);
            } else if (colonne == 8) {
                strcpy(parkings[i].affichagePanneaux, token);
            }
            token = strtok(NULL, ";");
            colonne++;
        }
        i++;
    }

    // Fermeture du fichier csv
    fclose(parkingMetropole);
    return i;
}

void afficheparking(char identifiant[], Parkings *tableau, int nb) {
    for (int i = 0; i < nb; i++) {
        // strcmp permet de comparer une chaine de caractères
        // strcmp(chaine, comparaison) == 0
        if (strcmp(tableau[i].id, identifiant) == 0) {
            printf("Identifiant        : %s\n", tableau[i].id);
            printf("Nom                : %s\n", tableau[i].nom);
            printf("Adresse            : %s\n", tableau[i].adresse);
            printf("Ville              : %s\n", tableau[i].ville);
            printf("Etat               : %s\n", tableau[i].etat);
            printf("Places Disponibles : %s\n", tableau[i].placesDisponibles);
            printf("Capacite           : %s\n", tableau[i].capacite);
            printf("Date Mise a jour   : %s\n", tableau[i].dateMaj);
            printf("Affichage Panneaux : %s\n", tableau[i].affichagePanneaux);
        }
    }
}

void afficheparkings(Parkings *tableau, int nb) {
    for (int i = 0; i < nb; i++) {
        printf("Identifiant        : %s\n", tableau[i].id);
        printf("Nom                : %s\n", tableau[i].nom);
        printf("Adresse            : %s\n", tableau[i].adresse);
        printf("Ville              : %s\n", tableau[i].ville);
        printf("Etat               : %s\n", tableau[i].etat);
        printf("Places Disponibles : %s\n", tableau[i].placesDisponibles);
        printf("Capacite           : %s\n", tableau[i].capacite);
        printf("Date Mise a jour   : %s\n", tableau[i].dateMaj);
        printf("Affichage Panneaux : %s\n", tableau[i].affichagePanneaux);
    }
}

void sortieParking(char plaque[], time_t heure_entree) {
    time_t heure_sortie = time(NULL);
    float secondes = difftime(heure_sortie, heure_entree);
    float heures = secondes / 3600;
    float montant = heures * TARIF;
    printf("plaque  : %s\n", plaque);
    printf("heures  : %.2f\n", heures);
    printf("montant : %.2f\n", montant);
}

void mettreAJourOccupation(Parkings *p, int nb, char identifiant[7], char entreeOuSortie[]) {
    for (int i = 0; i < nb; i++) {
        if (strcmp(identifiant, p[i].id) == 0) {
            if (strcmp(entreeOuSortie, "entree") == 0) {
                int n = atoi(p[i].placesDisponibles);
                n--;
                sprintf(p[i].placesDisponibles, "%d", n);
                printf("%s\n", p[i].placesDisponibles);
            } else {
                int n = atoi(p[i].placesDisponibles);
                n++;
                sprintf(p[i].placesDisponibles, "%d", n);
                printf("%s\n", p[i].placesDisponibles);
            }
        }
    }
}

int modeAdministrateur() {
    char code[20];
    printf("Entrez le code : ");
    scanf("%s", code);
    if (strcmp(code, "codeSecret") == 0) {
        return 1;
    } else {
        return 0;
    }
}

int verifierPlacesDisponibles(Parkings *p, char identifiant[7], int nb) {
    bool trouve = false;
    int i = 0;
    while ((trouve == false) && (i < nb)) {
        if (strcmp(identifiant, p[i].id) == 0) {
            trouve = true;
        } else {
            i++;
        }
    }

    if (trouve == true) {
        if (strcmp(p[i].placesDisponibles, "0") == 0) {
            return 1;
        } else {
            return 0;
        }
    }
}

void sauvegarderEtatParking(Parkings *p, int nb) {
    FILE *parkingMetropole = fopen("parking-metropole.csv", "w");
    for (int i = 0; i < nb; i++) {
        fprintf(parkingMetropole, "%s;%s;%s;%s;%s;%s;%s;%s;%s", p[i].id, p[i].nom, p[i].adresse, p[i].ville, p[i].etat, p[i].placesDisponibles, p[i].capacite, p[i].dateMaj, p[i].affichagePanneaux);
    }
    fclose(parkingMetropole);
}
