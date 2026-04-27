/* clients.h */
#ifndef CLIENTS_H  //Si la macro n'est pas définie alors
#define CLIENTS_H

#include <stddef.h>         // pour NULL


/**
 * @brief              : écrit les informations des clients dans un fichier csv
 *
 * @param plaque       : chaine de caracteres contenant la plaque d'immatriculation
 * @param montant      : float contenant le montant
 * @param entree       : heure d'entree
 * @param sortie       : heure de sortie
 * @return 1 si le fichier ne s'ouvre pas
 */
int suiviClient(char plaque[], float montant, time_t entree, time_t sortie);




#endif // CLIENTS
