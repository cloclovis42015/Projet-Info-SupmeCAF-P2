#include <stddef.h>
#include "struct.h"

/*Fonction qui applique la bonne rotation à un noeud déséquilibrer d'un AVL après une insertion
Fonction qui prend l'adresse d'un noeud de l'AVL en paramètre à équilibrer et retourne NULL si le noeud vaut NULL, sinon retourne l'adresse de la racine du sous-arbre*/

AVLNode* balance(AVLNode* node) {
    if (node == NULL) { //Robustesse
        return NULL;
    }
    update_height(node); //Met à jour la hauteur du noeud

    int factor = balance_factor(node);
    if ((factor < -1) && (balance_factor(node->left) <= 0)) { //déséquilibre gauche-gauche
        node = right_rotation(node); //rotation droite
    }
    else if ((factor < -1) && (balance_factor(node->left) > 0)) { //déséquilibre gauche-droite
        node = left_right_rotation(node); //double rotation gauche droite
    }
    else if ((factor > 1) && (balance_factor(node->right) >= 0)) { //déséquilibre droite-droite
        node = left_rotation(node); //rotation gauche
    }
    else if ((factor > 1) && (balance_factor(node->right) < 0)) { //déséquilibre droite-gauche
        node = right_left_rotation(node); //double rotation droite gauche
    }
    return node; //retourne le noeud équilibrer
}