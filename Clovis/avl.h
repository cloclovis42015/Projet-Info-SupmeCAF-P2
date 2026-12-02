AVLNode* create_node(uint64_t key);
AVLNode* insertion(AVLNode* node, uint64_t key);
AVLNode* search(AVLNode* node, uint64_t key);
void free_tree(AVLNode* node);
AVLNode* balance(AVLNode* node);
int balance_factor(AVLNode* node);
int height(AVLNode* node);
AVLNode* right_rotation(AVLNode* A);
AVLNode* left_rotation(AVLNode* A);
AVLNode* left_right_rotation(AVLNode* node);
AVLNode* right_left_rotation(AVLNode* node);
void update_height(AVLNode* node)
