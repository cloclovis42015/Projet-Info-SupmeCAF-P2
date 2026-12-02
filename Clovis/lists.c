#include "struct.h"
#include <stdio.h>
#include <stdlib.h>

/*Cette fonction crée et alloue dynamiquement les véhicules
Elle prend en paramètre le véhicule id ainsi que le type de trajet et retourne l'adresse du nouveau véhicule
S'il y a un problème d'allocation, le programme est stoppé*/

Vehicle* create_vehicle(uint32_t vehicle_id, int8_t purpose) {
    Vehicle* V = malloc(sizeof(Vehicle)); //Allocation dynamique
    if (V == NULL) { //Robustesse
        printf("Erreur d'allocation mémoire (création vehicle)\n");
        exit(1);
    }
    V->vehicle_id = vehicle_id; //On associe chaque valeur à son emplacement ; NULL le cas échéant
    V->purpose = purpose;
    V->next = NULL;
    V->victims = NULL;
    return V; //Retourne l'adresse du véhicule
}
