#ifndef IO_H
#define IO_H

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

AVLNode* read_file(const char* name);
void print_accident(AVLNode* accident);

#endif
