
#include <stdio.h>
#include <stdlib.h>
#include "struct.h"

/*Cette fonction crée et alloue dynamiquement un noeud d'AVL
Elle prend en paramètre la clé d'un accident et retourne l'adresse du sous arbre après insertion et rééquilibrage (sauf si c'est un doublon dans ce cas la on retourne l'arbre sans rien)
S'il y a un problème d'allocation, le programme est stoppé*/

AVLNode* create_node(uint64_t key) {
    AVLNode* node = malloc(sizeof(AVLNode)); //Allocation dynamique
    if (node == NULL) { //Robustesse
        printf("Erreur d'allocation mémoire (noeud AVL)\n");
        exit(1);
    }
    node->key = key; //On associe chaque valeur à son emplacement ; NULL le cas échéant
    node->vehicles = NULL;
    node->height = 1;
    node->left = NULL;
    node->right = NULL;
    return node;
}

/*Cette fonction récursive insère un noeud comportant une clé dans un AVL
Elle prend en paramètre un noeud d'AVL et sa clé et retourne */

AVLNode* insertion(AVLNode* node, uint64_t key) {
    if (node == NULL) { //On a trouvé sa place
        return create_node(key); //On retourne le noeud créer
    }
    if (key < node->key) {
        node->left = insertion(node->left,key); //Triage -> Règle ABR
    }
    if (key > node->key) {
        node->right = insertion(node->right,key); //Triage -> Règle ABR
    }
    if (key == node->key) { //On gère le cas du doublon
        return node;
    }
    return balance(node); //Retourne l'adresse du noeud équilibrer
} 
