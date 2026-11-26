#include <stddef.h>
#include "struct.h"

AVLNode* balance(AVLNode* node) {
    if (node == NULL) {
        return NULL;
    }
    update_height(node);

    int factor = balance_factor(node);
    if ((factor < -1) && (balance_factor(node->left) <= 0)) {
        node = right_rotation(node);
    }
    else if ((factor < -1) && (balance_factor(node->left) > 0)) {
        node = left_right_rotation(node);
    }
    else if ((factor > 1) && (balance_factor(node->right) >= 0)) {
        node = left_rotation(node);
    }
    else if ((factor > 1) && (balance_factor(node->right) < 0)) {
        node = right_left_rotation(node);
    }
    return node;
}