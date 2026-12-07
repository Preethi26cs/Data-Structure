
#include <stdio.h>

int main() {
    int a[10][10], visited[10] = {0};
    int queue[10], n, start;
    int front = 0, rear = 0;
    int i, j, v;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter starting vertex: ");
    scanf("%d", &start);

    visited[start] = 1;
    queue[rear++] = start;

    printf("BFS Traversal: ");

    while(front < rear) {
        v = queue[front++];
        printf("%d ", v);

        for(i = 0; i < n; i++) {
            if(a[v][i] == 1 && visited[i] == 0) {
                visited[i] = 1;
                queue[rear++] = i;
            }
        }
    }

    return 0;
}
