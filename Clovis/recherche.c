#include <stdio.h>
#include <stdint.h>
#include "struct.c"

AVLNode* recherche(AVLNode* Tree, uint64_t key) {
  if (Tree == NULL) {
    return NULL;
  }
  if (Tree->key == key) {
    return Tree;
  }
  if (key < Tree->key) {
    return recherche(Tree->nleft,key);
  }
  return recherche(Tree->nright,key);
}
