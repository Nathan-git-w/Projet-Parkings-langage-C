/* parkings.h */
#ifndef PARKINGS_H    //Si la macro n'est pas définie alors
#define PARKINGS_H

#include <stddef.h>         // pour NULL


#define TARIF 2    // Prix du parking par heure

/**
* Structure représentant un parking
*/
typedef struct {
    char id[20];
    char nom[50];
    char adresse[50];
    char ville[50];
    char etat[50];
    char placesDisponibles[20];
    char capacite[20];
    char dateMaj[30];
    char affichagePanneaux[20];
} Parkings;


/**
 * @brief            : complete de tableau de structure avec les éléments du fichier csv
 *
 * @param parkings   : pointeur vers le tableau de structure
 * @return i, le nombre d'éléments traités
 */
int lesparkings(Parkings *parkings);


/**
 * @brief               : affiche les informations d'un parking en particulier
 *
 * @param identifiant   : chaine de caracteres
 * @param tableau       : pointeur vers le tableau de structure
 * @param nb            : nombre d'éléments dans le tableau
 */
void afficheparking(char identifiant[], Parkings *tableau, int nb);


/**
 * @brief               : affiche les informations de tous les parkings
 *
 * @param tableau       : pointeur vers le tableau de structure
 * @param nb            : nombre d'éléments dans le tableau
 */
void afficheparkings(Parkings *tableau, int nb);


/**
 * @brief               : affiche la plaque d'immatriculation, la différence entre les heures et le montant
 *
 * @param plaque        : chaine de caracteres contenant la plaque d'immatriculation
 * @param heure_entree  : heure d'entree dans le parking
 */
void sortieParking(char plaque[], time_t heure_entree);


/**
 * @brief                 : modifie la valeurs des places disponibles en fonction des entrees et sorties
 *
 * @param parkings        : pointeur vers le tableau de structure
 * @param nb              : nombre d'éléments dans le tableau
 * @param identifiant     : identifiant du parking
 * @param entreeOuSortie  : chaine de caractere indiquant si c'est une entree ou une sortie
 */
void mettreAJourOccupation(Parkings *p, int nb, char identifiant[7], char entreeOuSortie[]);


/**
 * @brief    : verifie si l'utilisateur peut acceder au mode administrateur
 *
 * @return 1 si le code est bon et 0 sinon
 */
int modeAdministrateur();


/**
 * @brief                 : verifie si les places disponibles ne sont pas egales a 0
 *
 * @param parkings        : pointeur vers le tableau de structure
 * @param identifiant     : identifiant du parking
 * @param nb              : nombre d'éléments dans le tableau
 */
int verifierPlacesDisponibles(Parkings *p, char identifiant[7], int nb);


/**
 * @brief                 : écrit les informations dans le fichier csv avec les nouvelles valeurs
 *
 * @param parkings        : pointeur vers le tableau de structure
 * @param nb              : nombre d'éléments dans le tableau
 */
void sauvegarderEtatParking(Parkings *p, int nb);


#endif // PARKINGS_H
