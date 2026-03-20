// maxdifference
#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node* next;
};
struct Node* createNode(int val){
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node*));
    newNode->data = val;
    newNode->next = NULL;
    return newNode;

}
struct Node* pushfront(struct Node*head, int val){
    struct Node* newNode = createNode(val);
    newNode->next = head;
    return newNode;
}
struct Node* pushback(struct Node*head, int val){
    if(head == NULL){
        return createNode(val);
    }
    struct Node*newNode = createNode(val);
    newNode-> next = newNode;
    return head;
}
struct Node* insert(struct Node* head , int val, int pos){
    int idx = 1;
    if(pos == 0){
        return pushfront(head , val);
    }
    struct Node* temp = head;
    while(idx < pos && temp != NULL){
        temp = temp->next;
        idx++;
    }
    if(head == NULL){
    if(head == NULL){
        return createNode(val);
    }
    struct Node* newNode = createNode(val);
    newNode->next = temp->next;
    temp->next = newNode;
    return head;
}

