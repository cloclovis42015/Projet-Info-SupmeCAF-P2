#ifndef IO_H
#define IO_H

#include <stdint.h>
#include "avl.h"

AVLNode* read_file_AVL(const char* name);
void print_accident(AVLNode* accident);

#endif
