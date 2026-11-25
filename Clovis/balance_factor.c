#include <stddef.h>
#include "struct.h"

int balance_factor(AVLNode* node) {
  if (node == NULL) {
    return 0;
  }
  return height(node->right) - height(node->left);
}
