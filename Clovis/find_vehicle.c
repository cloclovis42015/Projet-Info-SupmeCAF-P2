#include <stddef.h>
#include "struct.h"

/*Cette fonction recherche un vehicule dans une liste de véhicules à l'aide de l'id du véhicule
Elle retourne NULL s'il n'existe pas et l'adresse du véhicule s'il existe*/

Vehicle* find_vehicle(Vehicle* vehicle, uint32_t vehicle_id) {
    if (vehicle == NULL) { //On vérifie si aucun véhicule n'est présent dans la liste
        return NULL;
    }
    while (vehicle != NULL) { //Tant qu'on est pas au bout de la liste
        if (vehicle->vehicle_id == vehicle_id) { //On vérifie si le véhicule correspond avec l'id passé en paramètre
            return vehicle; //On retourne l'adresse du véhicule
        }
        else { //Sinon on passe au suivant
            vehicle = vehicle->next;
        }
    }
    return NULL; //Si on arrive au bout de la liste et que on l'a pas trouvé, on retourne NULL
}