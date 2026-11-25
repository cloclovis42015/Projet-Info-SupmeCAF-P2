#include <stddef.h>
#include "struct.h"

AVLNode* right_rotation(AVLNode* A) {
  if (A == NULL || A->left == NULL) {
    return A;
  }
  AVLNode* B = A->left;
  
  A->left = B->right;
  B->right = A;
  
  update_height(A);
  update_height(B);
  return B;
}

AVLNode* left_rotation(AVLNode* A) {
  if (A == NULL || A->right == NULL) {
    return A;
  }
  AVLNode* B = A->right;
  
  A->right = B->left;
  B->left = A;
  
  update_height(A);
  update_height(B);
  return B;
}

AVLNode* left_right_rotation(AVLNode* node) {
  if (node == NULL) {
    return NULL;
  }
  node->left = left_rotation(node->left);
  return right_rotation(node);
}

AVLNode* right_left_rotation(AVLNode* node) {
  if (node == NULL) {
    return NULL;
  }
  node->right = right_rotation(node->right);
  return left_rotation(node);
}
