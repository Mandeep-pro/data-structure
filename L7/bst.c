#include <stdio.h>
#include <stdlib.h>

 struct Node {
  int data;
  struct Node* left;
  struct Node* right;
 };
 
 struct Node* createNode(int val){
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data=val;
    newNode->left=NULL;
    newNode->right=NULL;
    return newNode;
 }
 struct Node* insert(struct Node* root, int val){
    if(root==NULL){
        return createNode(val);
    }
    if(root->data < val){
        root->right=insert(root->right,val);
    }
    if(root->data > val){
        root->left= insert(root->left,val);
    }
    return root;
 }
void preOreder(struct Node* root){
     if(root==NULL){
        return;
     }
     printf("%d ",root->data);
     preOreder(root->left);
     preOreder(root->right);
     return;
 }
  void inOreder(struct Node* root){
     if(root==NULL){
        return;
     }
     inOreder(root->left);
     printf("%d ",root->data);
     inOreder(root->right);
     return;

 }
  void postOreder(struct Node* root){
     if(root==NULL){
        return;
     }
     
     postOreder(root->left);
     postOreder(root->right);
     printf("%d ",root->data);
     return;

 }

 struct Node* findMin(struct Node* root){
    while(root->left!=NULL){
        root=root->left;
    }
    return root;
 }

 struct Node* deleteNode(struct Node* root ,int val){
    if(root==NULL){
        return NULL;
    }
    if(root->data==val){
        if(root->left==NULL && root->right==NULL){
            
            free(root);
            return NULL;
        }else if(root->left==NULL){
           
            struct Node* temp = root->right;
            free(root);
            return temp;
        }else if(root->right==NULL){
           
            struct Node* temp = root->left;
            free(root);
            return temp;
        }else {
            
            struct Node* temp = findMin(root->right);
            root->data = temp->data;
            root->right = deleteNode(root->right, temp->data);
        }

    }
    if(root->data>val){
       root->left=deleteNode(root->left,val);
    }
    if(root->data<val){
       root->right= deleteNode(root->right,val);
    }
    return root;
 }

 int main(){

    struct Node* root = NULL;
     root=insert(root,5);
     root=insert(root,3);
     root=insert(root,7);
     root=insert(root,9);
     root=insert(root,2);
     root=insert(root,6);
     root=insert(root,1);
     printf("PreOrder : ");
    preOreder(root);
    printf("\n");
     printf("postOrder : ");
    postOreder(root);
    printf("\n");
     printf("inOrder : ");
    inOreder(root);
    printf("\n");
     printf(" Tree after deleting 5 : ");
    root=deleteNode(root,5);
    postOreder(root);
 }