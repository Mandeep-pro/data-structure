#include <stdio.h>
#include <stdlib.h>

 struct Node {
  int data;
  struct Node* next;
 };
 
 struct Node* createNode(int val){
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node*)); 
    newNode->data=val;
    newNode->next=NULL;
    return newNode;
 }

 struct Node* pushfront(struct Node* head ,int val){
     struct Node* newNode = createNode(val);
     newNode->next=head;
    
     return newNode;
 }
 struct Node* pushback(struct Node* head, int val){
    if(head==NULL){
        return createNode(val);
    }
    struct Node* tail=head;
    while(tail->next!=NULL){
        tail=tail->next;
    }
 struct Node* newNode = createNode(val);
  tail->next=newNode;
  return head;
 }
 void printll(struct Node* head){
    struct Node* temp=head;
    while(temp!=NULL){
        printf("%d ",temp->data);
         temp= temp->next;
    }
    return;
 }

 int main(){
    struct Node* head=NULL;

    head = createNode(100);
    head = createNode(200);
    head = pushfront(head,500);
    head = pushfront(head,1000);
    head = pushfront(head,5000);
       printll(head);
  return 0;
 }