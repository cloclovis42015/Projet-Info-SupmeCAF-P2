#include <stddef.h>
#include "struct.h"

Vehicle* find_vehicle(Vehicle* vehicle, uint32_t vehicle_id) {
    if (vehicle ==NULL) {
        return NULL;
    }
    while (vehicle != NULL) {
        if (vehicle->vehicle_id == vehicle_id) {
            return vehicle;
        }
        else {
            vehicle = vehicle->next;
        }
    }
    return NULL;
}