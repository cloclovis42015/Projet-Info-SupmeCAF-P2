#include <stddef.h>
#include "struct.h"

/*Cette fonction met à jour la hauteur d'un noeud d'AVL après un ajout ou une permuitaiton par exemple ; elle suppose que les hauteurs des fils sont déjà correctes
Elle prend en paramètre un noeud d'AVL dont on met la hauteur à jour et s'arrête si le noeud vaut NULL*/

void update_height(AVLNode* node) {
  if (node == NULL) { //Robustesse
    return;
  }
  if (height(node->left) >= height(node->right)) { //Si la hauteur du fils gauche est plus grande ou égal à la hauteur du fils droit
    node->height = 1 + height(node->left); //La hauteur vaut 1 + la hauteur du fils gauche
  }
  else {
    node->height = 1 + height(node->right); //Sinon la hauteur vaut 1 + la hauteur du fils droit
  }
}
