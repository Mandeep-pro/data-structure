// Avl tree insertion
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

struct Node {
 int data;
 struct Node* left;
 struct Node* right;
 int height;
};

int getHeight(struct Node*n){
 if(n== NULL)
    return 0;
 return n->height;
}

int max(int a, int b) {
 return (a > b) ? a : b;
}

struct Node* rightRotate(struct Node*y){
 struct Node*x = y->left;
 struct Node*T2 = x->right;
 x->right= y;
 y->left = T2; 
 y->height = max(getHeight(y->right), getHeight(y->left))+1;
 x->height = max(getHeight(x->right),getHeight(x->left))+1;
 return x; 
}
 
struct Node* leftRotate(struct Node*x){
 struct Node*y = x->right;
 struct Node*T2 = y->left;
 y->left = x;
 x->right= T2;
 y->height = max(getHeight(y->right), getHeight(y->left))+1;
 x->height = max(getHeight(x->right),getHeight(x->left))+1;
 return y; 
}

int getBalance(struct Node* n) {
 if (n == NULL)
  return 0;
 return getHeight(n->left) - getHeight(n->right);
}

struct Node* insert(struct Node* node, int key) {
 if (node == NULL) {
    
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data=key;
    newNode->left=NULL;
    newNode->right=NULL;
    newNode->height=1;
    return newNode;
 }

 if (key < node->data)
  node->left = insert(node->left, key);
 else if (key > node->data)
  node->right = insert(node->right, key);
 else 
  return node;
 
 node->height = 1 + max(getHeight(node->left), getHeight(node->right));
 int balance = getBalance(node);
 
 
 if (balance > 1 && key < node->left->data)
  return rightRotate(node);

 
 if (balance < -1 && key > node->right->data)
  return leftRotate(node);

 
 if (balance > 1 && key > node->left->data) {
  node->left = leftRotate(node->left);
  return rightRotate(node);
 }

 
 if (balance < -1 && key < node->right->data) {
  node->right = rightRotate(node->right);
  return leftRotate(node);
 }
 
 return node;
}

void inorder(struct Node* root) {
 if (root != NULL) {
  inorder(root->left);
  printf("%d ", root->data);
  inorder(root->right);
 }
}

int main() {
 struct Node* root = NULL;
 root = insert(root, 30);
 root = insert(root, 20);
 root = insert(root, 40);
 root = insert(root, 10);
 root = insert(root, 25);
 root = insert(root, 50);
 root = insert(root, 5); // This will trigger rotations

 printf("Inorder traversal of the AVL tree:\n");
 inorder(root);
 printf("\n");

 return 0;
}