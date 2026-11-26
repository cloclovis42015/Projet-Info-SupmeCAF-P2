#include <stdio.h>
#include <stdlib.h>
#include "struct.h"

AVLNode* create_node(uint64_t key) {
    AVLNode* node = malloc(sizeof(AVLNode));
    if (node == NULL) {
        printf("Erreur d'allocation mémoire (noeud AVL)\n");
        exit(1);
    }
    node->key = key;
    node->vehicles = NULL;
    node->height = 1;
    node->left = NULL;
    node->right = NULL;
    return node;
}

AVLNode* insertion(AVLNode* node, uint64_t key) {
    if (node == NULL) {
        return create_node(key);
    }
    if (key < node->key) {
        node->left = insertion(node->left,key);
    }
    if (key > node->key) {
        node->right = insertion(node->right,key);
    }
    if (key == node->key) {
        return node;
    }
    return balance(node);
} 