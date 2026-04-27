#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>
#include "parkings.h"
#include "clients.h"


int main(void) {

    // Création d'un tableau de structure
    Parkings parkings[100];

    int nb = lesparkings(parkings);

    printf("Appel de la fonction lesparkings :\n");
    printf("%d\n", lesparkings(parkings));

    printf("Appel de la fonction afficheparking :\n");
    afficheparking("TCG0001", parkings, nb);
    printf("\n");

    printf("Appel de la fonction afficheparkings :\n");
    afficheparkings(parkings, nb);


    time_t entree = time(NULL);
    struct tm *tm_entree = localtime(&entree);
    time_t sortie = time(NULL);
    struct tm *tm_sortie = localtime(&sortie);

    float montant = difftime(sortie, entree) / 3600 * TARIF;

    sortieParking("AB-456-KL", entree);

    suiviClient("AB-456-KL", montant, entree, sortie);

    mettreAJourOccupation(parkings, nb, "TCG0001", "entree");

    modeAdministrateur();

    verifierPlacesDisponibles(parkings, "LIL0013", nb);

    sauvegarderEtatParking(parkings, nb);


    return 0;
};
