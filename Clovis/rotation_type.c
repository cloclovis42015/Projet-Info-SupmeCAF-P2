#include <stddef.h>
#include "struct.h"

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
