// doublelinkedll
#include <stdio.h>
#include <stdlib.h>


struct Node {
    int data;
    struct Node* next;
    struct Node* prev;
};


struct Node* createNode(int val);
struct Node* pushFront(struct Node* head, int val);
struct Node* pushBack(struct Node* head, int val);
struct Node* insert(struct Node* head, int pos, int val);
struct Node* deleteNode(struct Node* head, int pos);
void printForward(struct Node* head);
void printBackward(struct Node* head);


struct Node* createNode(int val) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    if (!newNode) {
        fprintf(stderr, "Memory allocation failed\n");
        exit(EXIT_FAILURE);
    }
    newNode->data = val;
    newNode->next = NULL;
    newNode->prev = NULL;
    return newNode;
}


struct Node* pushFront(struct Node* head, int val) {
    struct Node* newNode = createNode(val);
    newNode->next = head;
    if (head != NULL)
        head->prev = newNode;
    return newNode;  
}

 
struct Node* pushBack(struct Node* head, int val) {
    struct Node* newNode = createNode(val);
    if (head == NULL)
        return newNode;

    struct Node* tail = head;
    while (tail->next != NULL)
        tail = tail->next;

    tail->next = newNode;
    newNode->prev = tail;
    return head;
}

struct Node* insert(struct Node* head, int pos, int val) {
    if (pos <= 1 || head == NULL) {
         return pushFront(head, val);
    }

    struct Node* curr = head;
    int index = 1;

     while (curr->next != NULL && index < pos - 1) {
        curr = curr->next;
        index++;
    }

     if (curr->next == NULL && index < pos - 1) {
         return pushBack(head, val);
    }

     struct Node* newNode = createNode(val);
    newNode->next = curr->next;
    newNode->prev = curr;
    if (curr->next != NULL)
        curr->next->prev = newNode;
    curr->next = newNode;

    return head;
}

 struct Node* deleteNode(struct Node* head, int pos) {
    if (head == NULL || pos <= 0) return head;

    struct Node* curr = head;
    int index = 1;

     if (pos == 1) {
        struct Node* next = head->next;
        free(head);
        if (next != NULL) next->prev = NULL;
        return next;
    }

     while (curr != NULL && index < pos) {
        curr = curr->next;
        index++;
    }

    if (curr == NULL) {
         return head;
    }

     if (curr->prev != NULL)
        curr->prev->next = curr->next;
    if (curr->next != NULL)
        curr->next->prev = curr->prev;

    free(curr);
    return head;
}

// Print list forward
void printForward(struct Node* head) {
    struct Node* temp = head;
    printf("Forward: ");
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

void printBackward(struct Node* head) {
    if (head == NULL) return;

    struct Node* tail = head;
    while (tail->next != NULL)
        tail = tail->next;

    printf("Backward: ");
    while (tail != NULL) {
        printf("%d ", tail->data);
        tail = tail->prev;
    }
    printf("\n");
}

int main() {
    struct Node* head = NULL;

    head = pushBack(head, 10);
    head = pushBack(head, 20);   
    head = pushFront(head, 40);  
    head = insert(head, 3, 50);  

    printForward(head);
    printBackward(head);

    head = deleteNode(head, 3); 
    printForward(head);
    printBackward(head);

    while (head != NULL) {
        struct Node* tmp = head;
        head = head->next;
        free(tmp);
    }

    return 0;
}
