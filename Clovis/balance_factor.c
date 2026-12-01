#include <stddef.h>
#include "struct.h"

/*Retourne le facteur d'équilibre d'un noeud d'AVL
Elle prend l'adresse d'un noeud de l'AVL en paramètre et retourne 0 si le noeud est NULL, sinon le nouveau facteur d'équilibre*/

int balance_factor(AVLNode* node) {
  if (node == NULL) { //Robustesse
    return 0;
  }
  return height(node->right) - height(node->left);
}
