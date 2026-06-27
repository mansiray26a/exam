#include <stdio.h>

#define INF 999

int main()
{
    int n, cost[11][11], visited[11] = {0};
    int min, mincost = 0;
    int a = 0, b = 0;
    int ne = 1;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter cost matrix:\n");

    // Read cost matrix
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            scanf("%d", &cost[i][j]);

            if (cost[i][j] == 0)
                cost[i][j] = INF;
        }
    }

    // Start from vertex 1
    visited[1] = 1;

    printf("\nEdges in Minimum Spanning Tree:\n");

    while (ne < n)
    {
        min = INF;

        for (int i = 1; i <= n; i++)
        {
            if (visited[i])
            {
                for (int j = 1; j <= n; j++)
                {
                    if (!visited[j] && cost[i][j] < min)
                    {
                        min = cost[i][j];
                        a = i;
                        b = j;
                    }
                }
            }
        }

        if (min != INF)
        {
            printf("%d Edge (%d,%d) = %d\n", ne, a, b, min);

            mincost += min;
            visited[b] = 1;
            ne++;
        }

        cost[a][b] = cost[b][a] = INF;
    }

    printf("\nMinimum Cost = %d\n", mincost);

    return 0;
}