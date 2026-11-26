#include <stddef.h>
#include "struct.h"

AVLNode* search(AVLNode* node, uint64_t key) {
  if (node == NULL) {
    return NULL;
  }
  if (node->key == key) {
    return node;
  }
  if (key < node->key) {
    return search(node->left,key);
  }
  return search(node->right,key);
}
