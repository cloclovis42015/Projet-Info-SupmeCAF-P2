#include "struct.h"
#include <stdlib.h>

void free_victims(Victim* list) {
    Victim* current = list;
    while(current != NULL) {
        list = list->next;
        free(current);
        current = list;
    }
}

void free_vehicles(Vehicle* list) {
    Vehicle* current = list;
    while(current != NULL) {
        free_victims(current->victims);
        list = list->next;
        free(current);
        current = list;
    }
}

void free_tree(AVLNode* node) {
    if (node == NULL) {
        return;
    }
    free_tree(node->left);
    free_tree(node->right);
    free_vehicles(node->vehicles);
    free(node);
}