#include <stdio.h>

int main() {
    int n, graph[10][10], dist[10], visited[10] = {0};
    int source, min, u;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &graph[i][j]);

            if (i != j && graph[i][j] == 0)
                graph[i][j] = 999;
        }
    }

    printf("Enter source vertex: ");
    scanf("%d", &source);

    for (int i = 0; i < n; i++)
        dist[i] = 999;

    dist[source] = 0;

    for (int i = 0; i < n; i++) {

        min = 999;
        u = -1;

        for (int j = 0; j < n; j++) {
            if (!visited[j] && dist[j] < min) {
                min = dist[j];
                u = j;
            }
        }

        if (u == -1)
            break;

        visited[u] = 1;

        for (int v = 0; v < n; v++) {
            if (!visited[v] &&
                graph[u][v] != 999 &&
                dist[u] + graph[u][v] < dist[v]) {

                dist[v] = dist[u] + graph[u][v];
            }
        }
    }

    printf("\nShortest distances:\n");

    for (int i = 0; i < n; i++) {
        if (dist[i] == 999)
            printf("%d -> Unreachable\n", i);
        else
            printf("%d -> %d\n", i, dist[i]);
    }

    return 0;
}