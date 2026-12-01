#include "struct.h"
#include <stdlib.h>

/*Cette fonction libère une liste de victimes
Elle prend en paramètre l'adresse d'une victime et ne retourne rien*/

void free_victims(Victim* list) {
    Victim* current = list;
    while(current != NULL) { //On parcourt la liste de victimes et tant qu'elle n'est pas nulle, on libère un par un les victimes
        list = list->next;
        free(current);
        current = list;
    }
}

/*Cette fonction libère une liste de véhicules
Elle prend en paramètre l'adresse d'un véhicule et ne retourne rien*/

void free_vehicles(Vehicle* list) {
    Vehicle* current = list;
    while(current != NULL) { //On parcourt la liste de véhicules et tant qu'elle n'est pas nulle, on libère un par un les véhicules
        free_victims(current->victims); //On libère les victimes de chaque véhicule
        list = list->next;
        free(current);
        current = list;
    }
}

/*Cette fonction récursive libère un AVL tout entier
Elle prend en paramètre l'adresse d'un noeud d'AVL et libère le sous arbre gauche, droit et lui même ainsi que les véhicules et victimes de chaque noeud et sous noeud*/

void free_tree(AVLNode* node) {
    if (node == NULL) { //On est arrivé au bout d'une branche
        return;
    }
    free_tree(node->left); //Libère récursivement tout le sous-arbre gauche
    free_tree(node->right); //Libère récursivement tout le sous-arbre droit
    free_vehicles(node->vehicles); //Libère le véhicule de chaque noeud et les victimes associées
    free(node); //Libère le noeud en lui-même
}