#include <stddef.h>
#include "struct.h"

/*Cette fonction cherche un noeud dans un AVL en fonction de sa clé
Elle prend en paramètre la racine d'un arbre / sous arbre ainsi que la clé d'un accident et retourne l'adresse du noeud qui porte cette clé et NULL si le noeud n'existe pas ou que la racine vaut NULL*/

AVLNode* search(AVLNode* node, uint64_t key) {
  if (node == NULL) { //le noeud est NULL ou n'existe pas
    return NULL;
  }
  if (node->key == key) { //Retourne l'adresse du noeud correspondant à la clé
    return node;
  }
  if (key < node->key) { // Récursif : Si la clé est plus petite -> Règle ABR on cherche à gauche
    return search(node->left,key);
  }
  return search(node->right,key); // Récursif : Si la clé est plus grande -> Règle ABR on cherche à droite
}
