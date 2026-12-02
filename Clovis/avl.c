#include <stdio.h>
#include <stdlib.h>
#include "avl.h"
#include "lists.h"

/*Cette fonction crée et alloue dynamiquement un noeud d'AVL
Elle prend en paramètre la clé d'un accident et retourne l'adresse du sous arbre après insertion et rééquilibrage (sauf si c'est un doublon dans ce cas la on retourne l'arbre sans rien)
S'il y a un problème d'allocation, le programme est stoppé*/

AVLNode* create_node(uint64_t key) {
    AVLNode* node = malloc(sizeof(AVLNode)); //Allocation dynamique
    if (node == NULL) { //Robustesse
        printf("Erreur d'allocation mémoire (noeud AVL)\n");
        exit(1);
    }
    node->key = key; //On associe chaque valeur à son emplacement ; NULL le cas échéant
    node->vehicles = NULL;
    node->height = 1;
    node->left = NULL;
    node->right = NULL;
    return node;
}

/*Cette fonction retourne la hauteur d'un noeud
Elle prend en paramètre un noeud d'AVL et retourne sa hauteur ou NULL si le noeud vaut NULL*/

int height(AVLNode* node) {
  if (node == NULL) { //Robustesse
    return 0;
  }
  else { 
    return node->height; //Retourne la hauteur
  }
}

/*Cette fonction met à jour la hauteur d'un noeud d'AVL après un ajout ou une permuitaiton par exemple ; elle suppose que les hauteurs des fils sont déjà correctes
Elle prend en paramètre un noeud d'AVL dont on met la hauteur à jour et s'arrête si le noeud vaut NULL*/

void update_height(AVLNode* node) {
  if (node == NULL) { //Robustesse
    return;
  }
  if (height(node->left) >= height(node->right)) { //Si la hauteur du fils gauche est plus grande ou égal à la hauteur du fils droit
    node->height = 1 + height(node->left); //La hauteur vaut 1 + la hauteur du fils gauche
  }
  else {
    node->height = 1 + height(node->right); //Sinon la hauteur vaut 1 + la hauteur du fils droit
  }
}

/*Retourne le facteur d'équilibre d'un noeud d'AVL
Elle prend l'adresse d'un noeud de l'AVL en paramètre et retourne 0 si le noeud est NULL, sinon le nouveau facteur d'équilibre*/

int balance_factor(AVLNode* node) {
  if (node == NULL) { //Robustesse
    return 0;
  }
  return height(node->right) - height(node->left);
}

/*Cette fonction cherche un noeud dans un AVL en fonction de sa clé
Elle prend en paramètre la racine d'un arbre / sous arbre ainsi que la clé d'un accident et retourne l'adresse du noeud qui porte cette clé et NULL si le noeud n'existe pas ou que la racine vaut NULL*/

AVLNode* search(AVLNode* node, uint64_t key) {
  if (node == NULL) { //le noeud est NULL ou n'existe pas
    return NULL;
  }
  if (node->key == key) { //Retourne l'adresse du noeud correspondant à la clé
    return node;
  }
  if (key < node->key) { // Récursif : Si la clé est plus petite -> Règle ABR on cherche à gauche
    return search(node->left,key);
  }
  return search(node->right,key); // Récursif : Si la clé est plus grande -> Règle ABR on cherche à droite
}

/*Cette fonction récursive libère un AVL tout entier
Elle prend en paramètre l'adresse d'un noeud d'AVL et libère le sous arbre gauche, droit et lui même ainsi que les véhicules et victimes de chaque noeud et sous noeud*/

void free_tree(AVLNode* node) {
    if (node == NULL) { //On est arrivé au bout d'une branche
        return;
    }
    free_tree(node->left); //Libère récursivement tout le sous-arbre gauche
    free_tree(node->right); //Libère récursivement tout le sous-arbre droit
    free_vehicles(node->vehicles); //Libère le véhicule de chaque noeud et les victimes associées
    free(node); //Libère le noeud en lui-même
}

/*Cette fonction effectue une simple rotation droite
Elle prend en paramètre l'adresse d'un noeud d'AVL et retourne l'adresse de la racine du sous arbre*/

AVLNode* right_rotation(AVLNode* A) {
  if (A == NULL || A->left == NULL) { //Robustesse ; s'il n'y a rien à faire, on ne fait rien
    return A;
  }
  AVLNode* B = A->left; //Sauvegarde du fils gauche
  
  A->left = B->right; //Permutation d'une rotation droite
  B->right = A;
  
  update_height(A); //Mise à jour de la hauteur des noeuds susceptibles d'avoir changé de hauteur (d'abord A puis B)
  update_height(B);
  return B; //Retourne l'adresse de la racine du sous arbre
}

/*Cette fonction effectue une simple rotation gauche
Elle prend en paramètre l'adresse d'un noeud d'AVL et retourne l'adresse de la racine du sous arbre*/

AVLNode* left_rotation(AVLNode* A) {
  if (A == NULL || A->right == NULL) { //Robustesse ; s'il n'y a rien à faire, on ne fait rien
    return A;
  }
  AVLNode* B = A->right; //Sauvegarde du fils droit
  
  A->right = B->left; //Permutation d'une rotation gauche
  B->left = A;
  
  update_height(A); //Mise à jour de la hauteur des noeuds susceptibles d'avoir changé de hauteur (d'abord A puis B)
  update_height(B);
  return B; //Retourne l'adresse de la racine du sous arbre
}

/*Cette fonction effectue une double rotation gauche droite
Elle prend en paramètre l'adresse d'un noeud d'AVL et retourne l'adresse de la racine du sous arbre*/

AVLNode* left_right_rotation(AVLNode* node) {
  if (node == NULL) { //Robustesse
    return NULL;
  }
  node->left = left_rotation(node->left); //On effectue une rotation gauche sur le fils gauche
  return right_rotation(node); //On effectue une rotation droite puis on retourne la racine du sous arbre
}

/*Cette fonction effectue une double rotation droite gauche
Elle prend en paramètre l'adresse d'un noeud d'AVL et retourne l'adresse de la racine du sous arbre*/

AVLNode* right_left_rotation(AVLNode* node) {
  if (node == NULL) { //Robustesse
    return NULL;
  }
  node->right = right_rotation(node->right); //On effectue une rotation droite sur le fils droit
  return left_rotation(node); //On effectue une rotation gauche puis on retourne la racine du sous arbre
}


/*Fonction qui applique la bonne rotation à un noeud déséquilibrer d'un AVL après une insertion
Fonction qui prend l'adresse d'un noeud de l'AVL en paramètre à équilibrer et retourne NULL si le noeud vaut NULL, sinon retourne l'adresse de la racine du sous-arbre*/

AVLNode* balance(AVLNode* node) {
    if (node == NULL) { //Robustesse
        return NULL;
    }
    update_height(node); //Met à jour la hauteur du noeud

    int factor = balance_factor(node);
    if ((factor < -1) && (balance_factor(node->left) <= 0)) { //déséquilibre gauche-gauche
        node = right_rotation(node); //rotation droite
    }
    else if ((factor < -1) && (balance_factor(node->left) > 0)) { //déséquilibre gauche-droite
        node = left_right_rotation(node); //double rotation gauche droite
    }
    else if ((factor > 1) && (balance_factor(node->right) >= 0)) { //déséquilibre droite-droite
        node = left_rotation(node); //rotation gauche
    }
    else if ((factor > 1) && (balance_factor(node->right) < 0)) { //déséquilibre droite-gauche
        node = right_left_rotation(node); //double rotation droite gauche
    }
    return node; //retourne le noeud équilibrer
}

/*Cette fonction récursive insère un noeud comportant une clé dans un AVL
Elle prend en paramètre un noeud d'AVL et sa clé et retourne */

AVLNode* insertion(AVLNode* node, uint64_t key) {
    if (node == NULL) { //On a trouvé sa place
        return create_node(key); //On retourne le noeud créer
    }
    if (key < node->key) {
        node->left = insertion(node->left,key); //Triage -> Règle ABR
    }
    if (key > node->key) {
        node->right = insertion(node->right,key); //Triage -> Règle ABR
    }
    if (key == node->key) { //On gère le cas du doublon
        return node;
    }
    return balance(node); //Retourne l'adresse du noeud équilibrer
} 
