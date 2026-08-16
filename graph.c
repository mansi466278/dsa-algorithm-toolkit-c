#include <stdio.h>
#define V 5

void bfs(int graph[V][V], int start) {
    int queue[V], visited[V] = {0};
    int front = 0, rear = 0;

    queue[rear++] = start;
    visited[start] = 1;

    while (front < rear) {
        int current = queue[front++];
        printf("%d ", current);

        for (int i = 0; i < V; i++) {
            if (graph[current][i] && !visited[i]) {
                visited[i] = 1;
                queue[rear++] = i;
            }
        }
    }
}

int main(void) {
    int graph[V][V] = {
        {0,1,1,0,0},
        {1,0,0,1,0},
        {1,0,0,0,1},
        {0,1,0,0,1},
        {0,0,1,1,0}
    };

    printf("BFS traversal: ");
    bfs(graph, 0);
    printf("\n");

    return 0;
}
