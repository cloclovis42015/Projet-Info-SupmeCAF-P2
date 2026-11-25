#include <stddef.h>
#include "struct.h"

void update_height(AVLNode* node) {
  if (node == NULL) {
    return;
  }
  if (height(node->left) >= height(node->right)) {
    node->height = 1 + height(node->left);
  }
  else {
    node->height = 1 + height(node->right);
  }
}
