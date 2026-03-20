// wap a program in c to make a linked list and perform insertion at end operation.
#include <stdio.h>
#include <stdlib.h>
struct Node{
    int data;
    struct Node* next;
};
struct Node* head = NULL;
void insertAtEnd(int value){
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode-> data = value;
    newNode-> next = NULL;
    if(head == NULL){
        head = newNode;
    }
    else{
        struct Node* temp = head;
        while(temp-> next != NULL){
            temp = temp-> next;
        }
        temp-> next = newNode;
    }
}
int main(){
    int n, value;
    printf("Enter the number of nodes to insert:");
    scanf("%d", &n);
    for(int i = 0; i <n;)
}