// implimentingqueueusingarray
#include <stdio.h>
#include <stdlib.h>

#define MAX 10

int qu[MAX];
int front = -1;
int rear = -1;

void enqueue(int element) {
    if (rear == MAX - 1) {
        printf("Queue is full\n");
        return;
    }
    if (front == -1) {
        front = 0;
    }
    rear++;
    qu[rear] = element;
}

int dequeue() {
    if (front == -1 || front > rear) {
        printf("Queue is empty\n");
        return -1;
    }
    int element = qu[front];
    front++;
    return element;
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50);
    enqueue(60);

    printf("Removed elements are: %d\n", dequeue());
    printf("Removed elements are: %d\n", dequeue());

    return 0;
}


