// queue using array


#include <stdio.h>
#include <stdlib.h>

#define MAX 100


int queue[MAX];
int front = -1, rear = -1;


void enqueue(int vertex) {
    if (rear == MAX - 1) {
        printf("Queue Overflow\n");
        return;
    }
    if (front == -1)
        front = 0;
    rear++;
    queue[rear] = vertex;
}

int dequeue() {
    if (front == -1 || front > rear)
        return -1;
    int val = queue[front];
    front++;
    return val;
}

void BFS(int graph[MAX][MAX], int visited[MAX], int vertices, int start) {
    enqueue(start);
    visited[start] = 1;

    printf("BFS Traversal starting from vertex %d: ", start);

    while (front <= rear) {
        int current = dequeue();
        printf("%d ", current);

        for (int i = 0; i < vertices; i++) {
            if (graph[current][i] == 1 && !visited[i]) {
                enqueue(i);
                visited[i] = 1;
            }
        }
    }
    printf("\n");
}

int main(){
  
   int vertices;
    printf("Enter number of vertices: ");
    scanf("%d", &vertices);

    int graph[MAX][MAX];
    printf("Enter adjacency matrix (%d x %d):\n", vertices, vertices);
    for (int i = 0; i < vertices; i++) {
        for (int j = 0; j < vertices; j++) {
            scanf("%d", &graph[i][j]);
        }
    }

    int visited[MAX] = {0};
    int start;

    printf("Enter starting vertex (0 to %d): ", vertices - 1);
    scanf("%d", &start);

    BFS(graph, visited, vertices, start);


    return 0;
}