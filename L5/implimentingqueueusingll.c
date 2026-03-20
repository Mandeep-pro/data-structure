// implimentingqueueusingll
#include <stdio.h>
#include <stdlib.h>

#define MAX 100   

int queue[MAX];
int f = -1, r = -1;

void enqueue(int element) {
    if (r == MAX - 1) {
        printf("Queue is full\n");
        return;
    }
    if (f == -1) {
        f = 0;
    }
    r++;
    queue[r] = element;
    printf("%d inserted into queue\n", element);
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);

    return 0;
}
