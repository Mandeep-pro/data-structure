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
 struct Node* insert(struct Node* head, int val,int pos){
    int idx=1;
    struct Node* temp=head;
    while(idx<pos-1){
        temp=temp->next;
        idx++;
    }
    struct Node* newNode= createNode(val);
    struct Node* nxt = temp->next;
    temp->next=newNode;
    newNode->next=nxt;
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
    head= pushfront(head,1);
    head=  pushfront(head,2);
     head=  pushfront(head,3);
     head= pushback(head,5);
       printll(head);
       printf("\n");
     head=insert(head,6,3);
     printll(head);  
  return 0;
 }