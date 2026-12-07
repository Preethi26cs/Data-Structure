
#include <stdio.h>

int a[10][10], visited[10], n, count = 0;

void DFS(int v) {
    int i;

    visited[v] = 1;
    count++;

    for(i = 0; i < n; i++) {
        if(a[v][i] == 1 && visited[i] == 0) {
            DFS(i);
        }
    }
}

int main() {
    int i, j;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    DFS(0);

    if(count == n)
        printf("Graph is Connected");
    else
        printf("Graph is Not Connected");

    return 0;
}
