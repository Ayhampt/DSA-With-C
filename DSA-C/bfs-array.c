#include <stdio.h>
#include <stdlib.h>
#define MAX 20

int queue[MAX];
int front = -1;
int rear = -1;

void enqueue(int value) {
    if (rear == MAX - 1) {
        printf("Queue overflow\n");
    } else {
        if (front == -1) {
            front = 0;
        }
        rear = rear + 1;
        queue[rear] = value;
    }
}

int dequeue() {
    if (front == -1 || front > rear) {
        printf("Queue underflow\n");
        return -1;
    } else {
        return queue[front++];
    }
}

int isEmpty() {
    return (front == -1 || front > rear);
}

void bfs(int adj[MAX][MAX], int n, int start) {
    int visited[MAX] = {0};
    int v;
    printf("BFS Traversal:");
    visited[start] = 1;
    enqueue(start);
    while (!isEmpty()) {
        v = dequeue();
        printf(" %d", v + 1);
        for (int u = 0; u < n; u++) {
            if (adj[v][u] == 1 && visited[u] == 0) {
                visited[u] = 1;
                enqueue(u);
            }
        }
    }
    printf("\n");
}

int main() {
    int adj[MAX][MAX], n, start;
    printf("Enter the number of vertices:");
    scanf("%d", &n);
    printf("Enter the adjacency matrix:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &adj[i][j]);
        }
    }
    printf("Enter the starting vertex:");
    scanf("%d", &start);
    if (start < 0 || start >= n) {
        printf("Invalid starting vertex!\n");
        return 1;
    }
    bfs(adj, n, start - 1);
    return 0;
}
