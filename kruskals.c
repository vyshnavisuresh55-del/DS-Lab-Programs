#include <stdio.h>

int main()
{
    int n, cost[10][10], parent[10];
    int i, j, u, v, min, edges = 0, total = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter cost matrix (0 for no edge):\n");

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &cost[i][j]);

            if (cost[i][j] == 0)
                cost[i][j] = 999;
        }

        parent[i] = i;
    }

    printf("\nEdges in Minimum Spanning Tree:\n");

    while (edges < n - 1)
    {
        min = 999;

        for (i = 0; i < n; i++)
        {
            for (j = 0; j < n; j++)
            {
                if (cost[i][j] < min)
                {
                    min = cost[i][j];
                    u = i;
                    v = j;
                }
            }
        }

        int a = u, b = v;

        while (parent[a] != a)
            a = parent[a];

        while (parent[b] != b)
            b = parent[b];

        if (a != b)
        {
            printf("%d - %d = %d\n", u, v, min);

            total = total + min;
            edges++;

            parent[b] = a;
        }

        cost[u][v] = cost[v][u] = 999;
    }

    printf("Total cost = %d\n", total);

    return 0;
}