#include "struct.h"
#include <stdio.h>
#include <stdlib.h>

Vehicle* create_vehicle(uint32_t vehicle_id, int8_t purpose) {
    Vehicle* V = malloc(sizeof(Vehicle));
    if (V == NULL) {
        printf("Erreur d'allocation mémoire (création vehicle)\n");
        exit(1);
    }
    V->vehicle_id = vehicle_id;
    V->purpose = purpose;
    V->next = NULL;
    V->victims = NULL;
    return V;
}