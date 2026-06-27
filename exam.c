#include <stdio.h>

#define INF 999

int main()
{
    int n, cost[10][10];
    int visited[10] = {0};
    int min, mincost = 0;
    int a, b, u, v;
    int ne = 1;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter cost matrix:\n");

    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= n; j++)
        {
            scanf("%d", &cost[i][j]);

            if(cost[i][j] == 0)
                cost[i][j] = INF;
        }
    }

    visited[1] = 1;

    printf("\nEdges in MST:\n");

    while(ne < n)
    {
        min = INF;

        for(int i = 1; i <= n; i++)
        {
            for(int j = 1; j <= n; j++)
            {
                if(cost[i][j] < min)
                {
                    if(visited[i] != 0)
                    {
                        min = cost[i][j];
                        a = u = i;
                        b = v = j;
                    }
                }
            }
        }

        if(visited[u] == 0 || visited[v] == 0)
        {
            printf("%d Edge (%d,%d) = %d\n", ne++, a, b, min);

            mincost += min;
            visited[b] = 1;
        }

        cost[a][b] = cost[b][a] = INF;
    }

    printf("\nMinimum Cost = %d\n", mincost);

    return 0;
}








A Minimum Spanning Tree (MST) is a subset of edges of a connected, weighted graph that:

Connects all vertices.
Contains no cycles.
Has the minimum possible total edge weight.
Prim's Algorithm
Start from any vertex.
Select the minimum weight edge connecting a visited vertex to an unvisited vertex.
Add the selected edge to the MST.
Repeat until all vertices are included.
Time Complexity
O(V²) for adjacency matrix representation.
Numerical Example

Consider the graph:

Edge	Weight
1-2	2
1-3	3
2-3	1
2-4	4
3-4	5

MST Edges:

2 → 3 = 1
1 → 2 = 2
2 → 4 = 4

Minimum Cost = 7

C Source Code
#include <stdio.h>

#define INF 999

int main()
{
    int n, cost[10][10];
    int visited[10] = {0};
    int min, mincost = 0;
    int a, b, u, v;
    int ne = 1;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter cost matrix:\n");

    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= n; j++)
        {
            scanf("%d", &cost[i][j]);

            if(cost[i][j] == 0)
                cost[i][j] = INF;
        }
    }

    visited[1] = 1;

    printf("\nEdges in MST:\n");

    while(ne < n)
    {
        min = INF;

        for(int i = 1; i <= n; i++)
        {
            for(int j = 1; j <= n; j++)
            {
                if(cost[i][j] < min)
                {
                    if(visited[i] != 0)
                    {
                        min = cost[i][j];
                        a = u = i;
                        b = v = j;
                    }
                }
            }
        }

        if(visited[u] == 0 || visited[v] == 0)
        {
            printf("%d Edge (%d,%d) = %d\n", ne++, a, b, min);

            mincost += min;
            visited[b] = 1;
        }

        cost[a][b] = cost[b][a] = INF;
    }

    printf("\nMinimum Cost = %d\n", mincost);

    return 0;
}
Sample Input
Enter number of vertices: 4

Enter cost matrix:
0 2 3 0
2 0 1 4
3 1 0 5
0 4 5 0
Sample Output
Edges in MST:
1 Edge (1,2) = 2
2 Edge (2,3) = 1
3 Edge (2,4) = 4

Minimum Cost = 7
Result

The C program was successfully executed using Prim's Algorithm to find the Minimum Spanning Tree (MST) of the given graph. The minimum cost obtained is 7.

Meet Codex.
A coding agent that helps you build and ship with AI, included for free in your ChatGPT plan.