#include <stdio.h>

int main()
{
    int n, i, j, min, u, v;
    int cost[10][10], visited[10] = {0};
    int total = 0, edges = 1;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter cost matrix:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &cost[i][j]);

            if(cost[i][j] == 0)
                cost[i][j] = 999;
        }
    }

    visited[0] = 1;

    while(edges < n)
    {
        min = 999;

        for(i = 0; i < n; i++)
        {
            if(visited[i])
            {
                for(j = 0; j < n; j++)
                {
                    if(!visited[j] && cost[i][j] < min)//neighbours is not visisted and cost is less for neighbour
                    {
                        min = cost[i][j];
                        u = i;
                        v = j;
                    }
                }
            }
        }

        printf("%d - %d : %d\n", u, v, min);

        total = total + min;
        visited[v] = 1;
        edges++;
    }

    printf("Minimum cost = %d", total);

    return 0;
}