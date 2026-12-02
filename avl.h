#ifndef AVL_H
#define AVL_H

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

AVLNode* insertion(AVLNode* node, uint64_t key);
AVLNode* search(AVLNode* node, uint64_t key);
void free_tree(AVLNode* node);

#endif
