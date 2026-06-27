#include <stdio.h>

#define INF 9999

int main() {
    int n, cost[20][20];
    int visited[20] = {0};
    int min, mincost = 0;
    int a, b, u, v;
    int ne = 1;

    printf("Enter the number of vertices: ");
    scanf("%d", &n);

    printf("Enter the cost adjacency matrix:\n");

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            scanf("%d", &cost[i][j]);

            if(cost[i][j] == 0)
                cost[i][j] = INF;
        }
    }

    visited[0] = 1;

    printf("\nEdges in Minimum Spanning Tree:\n");

    while(ne < n) {
        min = INF;

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < n; j++) {
                if(cost[i][j] < min) {
                    if(visited[i]) {
                        min = cost[i][j];
                        a = u = i;
                        b = v = j;
                    }
                }
            }
        }

        if(!visited[v]) {
            printf("%d. Edge (%d - %d) Cost = %d\n",
                   ne, a + 1, b + 1, min);

            mincost += min;
            visited[v] = 1;
            ne++;
        }

        cost[a][b] = cost[b][a] = INF;
    }

    printf("\nMinimum Cost of MST = %d\n", mincost);

    return 0;
}