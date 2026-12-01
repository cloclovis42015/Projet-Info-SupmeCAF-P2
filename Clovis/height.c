#include <stddef.h>
#include "struct.h"

/*Cette fonction retourne la hauteur d'un noeud
Elle prend en paramètre un noeud d'AVL et retourne sa hauteur ou NULL si le noeud vaut NULL*/

int height(AVLNode* node) {
  if (node == NULL) { //Robustesse
    return 0;
  }
  else { 
    return node->height; //Retourne la hauteur
  }
}
