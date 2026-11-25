#include <stddef.h>
#include "struct.h"

int height(AVLNode* node) {
  if (node == NULL) {
    return 0;
  }
  else {
    return node->height;
  }
}
