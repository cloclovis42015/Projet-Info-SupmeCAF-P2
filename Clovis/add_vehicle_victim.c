#include <stddef.h>
#include "struct.h"

void add_vehicle_victim(AVLNode* accident,uint32_t vehicle_id,int8_t purpose,uint8_t user_type,uint8_t gender,uint8_t age,uint8_t severity) {
    if (accident == NULL) {
        return;
    }
    Vehicle* new = find_vehicle(accident->vehicles,vehicle_id);
    if (new == NULL) {
        new = create_vehicle(vehicle_id,purpose);
        new->next = accident->vehicles;
        accident->vehicles = new;
        Victim* victim = create_victim(user_type,gender,age,severity);
        victim->next = new->victims;
        new->victims = victim;
        return;
    }
    else {
        Victim* victim = create_victim(user_type,gender,age,severity);
        victim->next = new->victims;
        new->victims = victim;
        return;
    }
}