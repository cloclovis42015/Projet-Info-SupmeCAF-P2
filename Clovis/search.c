#include <stdio.h>
#include <stdint.h>
#include "struct.h"

AVLNode* recherche(AVLNode* Tree, uint64_t key) {
  if (Tree == NULL) {
    return NULL;
  }
  if (Tree->key == key) {
    return Tree;
  }
  if (key < Tree->key) {
    return recherche(Tree->left,key);
  }
  return recherche(Tree->right,key);
}
