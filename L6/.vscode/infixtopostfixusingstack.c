// infixtopostfixusingstack
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

struct Node {
    char data;
    struct Node* next;
};

struct Node* top = NULL;

void push(char value) {
    struct Node* newNode = (struct Node*) malloc(sizeof(struct Node));
    if (!newNode) {
        printf("Stack overflow\n");
        return;
    }
    newNode->data = value;
    newNode->next = top;
    top = newNode;
}

char pop() {
    if (top == NULL) {
        return '\0';
    }
    struct Node* temp = top;
    char val = top->data;
    top = top->next;
    free(temp);
    return val;
}

char peek() {
    if (top == NULL) return '\0';
    return top->data;
}

int isEmpty() {
    return top == NULL;
}

int priority(char c) {
    if (c == '^') return 3;
    if (c == '*' || c == '/') return 2;
    if (c == '+' || c == '-') return 1;
    return 0;
}

void infixtopostfix(char* s, char* ans) {
    int i = 0, k = 0;
    while (s[i] != '\0') {
        if (isalnum(s[i])) {
            ans[k++] = s[i];
        }
        else if (s[i] == '(') {
            push(s[i]);
        }
        else if (s[i] == ')') {
            while (!isEmpty() && peek() != '(') {
                ans[k++] = pop();
            }
            if (!isEmpty() && peek() == '(')
                pop(); // remove '('
        }
        else {
            while (!isEmpty() && priority(peek()) >= priority(s[i])) {
                ans[k++] = pop();
            }
            push(s[i]);
        }
        i++;
    }
    while (!isEmpty()) {
        ans[k++] = pop();
    }
    ans[k] = '\0';
}

int main() {
    char infix[50], postfix[100];
    printf("Enter infix expression: ");
    scanf("%s", infix);

    infixtopostfix(infix, postfix);
    printf("Postfix expression: %s\n", postfix);

    return 0;
}

