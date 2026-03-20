#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

struct Node {
    char data;
    struct Node* next;
};

struct Node* createNode(char val) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = val;
    newNode->next = NULL;
    return newNode;
}

struct Node* push(struct Node* head, char val) {
    struct Node* newNode = createNode(val);
    newNode->next = head;
    return newNode;
}

struct Node* pop(struct Node* head) {
    if (head == NULL) {
        return NULL;
    }
    struct Node* temp = head;
    head = head->next;
    free(temp);
    return head;
}

char top(struct Node* head) {
    return (head != NULL) ? head->data : '\0';
}

struct Node* push_back(struct Node* head, char val) {
    if (head == NULL) {
        return createNode(val);
    }
    struct Node* tail = head;
    while (tail->next != NULL) {
        tail = tail->next;
    }
    struct Node* newNode = createNode(val);
    tail->next = newNode;
    return head;
}

void printll(struct Node* head) {
    struct Node* temp = head;
    while (temp != NULL) {
        printf("%c ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

int checkPre(char op) {
    switch (op) {
        case '^': return 3;
        case '*':
        case '/': return 2;
        case '+':
        case '-': return 1;
        default: return 0;
    }
}

int main() {
    struct Node* Stack = NULL;
    struct Node* LinkedList = NULL;

    char exp[100];
    int idx = 0;

    printf("Enter the Expression: ");
    scanf(" %[^\n]", exp); 
    while (exp[idx] != '\0') {
        if (isalnum(exp[idx])) { 
            LinkedList = push_back(LinkedList, exp[idx]);
        }
        else if (exp[idx] == '(') {
            Stack = push(Stack, exp[idx]);
        }
        else if (exp[idx] == ')') {
            while (Stack != NULL && top(Stack) != '(') {
                LinkedList = push_back(LinkedList, top(Stack));
                Stack = pop(Stack);
            }
            if (Stack != NULL && top(Stack) == '(') {
                Stack = pop(Stack); 
            }
        }
        else { 
            while (Stack != NULL && checkPre(top(Stack)) >= checkPre(exp[idx])) {
                LinkedList = push_back(LinkedList, top(Stack));
                Stack = pop(Stack);
            }
            Stack = push(Stack, exp[idx]);
        }
        idx++;
    }

    
    while (Stack != NULL) {
        LinkedList = push_back(LinkedList, top(Stack));
        Stack = pop(Stack);
    }

    printf("Postfix Expression: ");
    printll(LinkedList);

    return 0;
}