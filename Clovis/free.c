#include "struct.h"
#include <stdlib.h>

/*Cette fonction libère une liste de victimes
Elle prend en paramètre l'adresse d'une victime et ne retourne rien*/

void free_victims(Victim* list) {
    Victim* current = list;
    while(current != NULL) { //On parcourt la liste de victimes et tant qu'elle n'est pas nulle, on libère un par un les victimes
        list = list->next;
        free(current);
        current = list;
    }
}

/*Cette fonction libère une liste de véhicules
Elle prend en paramètre l'adresse d'un véhicule et ne retourne rien*/

void free_vehicles(Vehicle* list) {
    Vehicle* current = list;
    while(current != NULL) { //On parcourt la liste de véhicules et tant qu'elle n'est pas nulle, on libère un par un les véhicules
        free_victims(current->victims); //On libère les victimes de chaque véhicule
        list = list->next;
        free(current);
        current = list;
    }
}
