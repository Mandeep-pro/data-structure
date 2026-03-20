// stack using ll
#include <stdio.h>
#include <stdlib.h>

#define MAX 5

struct Node{
    int data;
    struct Node* next;
    
};

struct Node* top = NULL;

void push(int value){

    struct Node* newNode = (struct Node*) malloc(sizeof(struct Node));
    if(!newNode){
        printf("Stack overload");
        return;
    }
    newNode ->data = value;
    newNode ->next = top;
    top = newNode;
    printf("%d is pushed in the Stack\n", value);
}
void pop(){
    if(top == NULL){
        printf("Stack is empty\n");
        return;
    }

    struct Node*temp = top;
    printf("%d is popped out from the Stack\n", top->data);
    top = top->next;
    free(temp);

}
void peek(){
    if(top == NULL){
        printf("Stack is empty\n");
        return;
    }
    printf("Top element of Stack is %d", top->data);

}
void display(){
    if(top == NULL){
        printf("Stack is empty\n");
        return;
    }
    struct Node* temp = top;
    while(temp){
        printf("%d ", top->data);
        temp = temp->next;
    }

}
int main(){
    push(1);            
    push(2);
    push(3);
    display();
    pop();
    peek();
    return 0;
    
}

