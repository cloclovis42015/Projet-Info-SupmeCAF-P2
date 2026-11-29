#ifndef STRUCT_H
#define STRUCT_H

#include <stdint.h>

struct Victim {
    uint8_t user_type;
    uint8_t gender;
    uint8_t age;
    uint8_t severity;
    struct Victim* next;
};
typedef struct Victim Victim;

struct Vehicle {
    uint32_t vehicle_id;
    int8_t purpose;
    struct Vehicle* next;
    Victim* victims;
};
typedef struct Vehicle Vehicle;

struct AVLNode {
    uint64_t key;
    Vehicle* vehicles;
    int height;
    struct AVLNode* left;
    struct AVLNode* right;
};
typedef struct AVLNode AVLNode;

void add_vehicle_victim(AVLNode* accident,uint32_t vehicle_id,int8_t purpose,uint8_t user_type,uint8_t gender,uint8_t age,uint8_t severity);
int balance_factor(AVLNode* node);
AVLNode* balance(AVLNode* node);
Vehicle* create_vehicle(uint32_t vehicle_id, int8_t purpose);
Victim* create_victim(uint8_t user_type, uint8_t gender, uint8_t age, uint8_t severity);
Vehicle* find_vehicle(Vehicle* vehicle, uint32_t vehicle_id);
int height(AVLNode* node);
AVLNode* create_node(uint64_t key);
AVLNode* insertion(AVLNode* node, uint64_t key);
AVLNode* read_file(const char* name);
AVLNode* right_rotation(AVLNode* A);
AVLNode* left_rotation(AVLNode* A);
AVLNode* left_right_rotation(AVLNode* node);
AVLNode* right_left_rotation(AVLNode* node);
AVLNode* search(AVLNode* node, uint64_t key);
void free_victims(Victim* list);
void free_vehicles(Vehicle* list);
void free_tree(AVLNode* node);
void print_victim(Victim* victim, int num);
void print_vehicle(Vehicle* vehicle);
void print_accident(AVLNode* accident);
void update_height(AVLNode* node);

#endif
