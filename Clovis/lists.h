#ifndef LISTS_H
#define LISTS_H

#include <stdint.h>
#include "avl.h"

void add_vehicle_victim(AVLNode* accident,uint32_t vehicle_id,int8_t purpose,uint8_t user_type,uint8_t gender,uint8_t age,uint8_t severity);
void free_vehicles(Vehicle* list);

#endif