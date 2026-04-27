#include <stdio.h>
#include <time.h>
#include "clients.h"


int suiviClient(char plaque[], float montant, time_t entree, time_t sortie) {
    FILE *clientsFichier = fopen("clients.csv", "a");
    if (clientsFichier == NULL) {
        return 1;
    }

    struct tm *tm_entree = localtime(&entree);
    struct tm *tm_sortie = localtime(&sortie);

    fprintf(clientsFichier, "%s ; %.2f ; %ld ; %ld\n", plaque, montant, tm_entree ->tm_hour, tm_sortie ->tm_hour);

    fclose(clientsFichier);
}
