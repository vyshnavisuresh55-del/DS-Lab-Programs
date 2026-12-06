
#include <stdio.h>
#include <stdlib.h>

#define MAX 101

int n;
int adj[MAX][MAX];

int queue[MAX], front = -1, rear = -1;

void create_graph();
void insert_queue(int v);
int delete_queue();
int isEmpty_queue();
int indegree(int v);

int main()
{
    int i, v, count, topo_order[MAX], indeg[MAX];

    create_graph();

    for(i = 1; i <= n; i++)
    {
        indeg[i] = indegree(i);

        if(indeg[i] == 0)
            insert_queue(i);
    }

    count = 0;

    while(!isEmpty_queue() && count < n)
    {
        v = delete_queue();
        topo_order[++count] = v;

        for(i = 1; i <= n; i++)
        {
            if(adj[v][i] == 1)
            {
                adj[v][i] = 0;
                indeg[i]--;

                if(indeg[i] == 0)
                    insert_queue(i);
            }
        }
    }

    if(count < n)
    {
        printf("No topological ordering possible");
        exit(1);
    }

    printf("\nTopological order:\n");

    for(i = 1; i <= count; i++)
        printf("%d ", topo_order[i]);

    return 0;
}

void insert_queue(int v)
{
    if(rear == MAX - 1)
        printf("Queue Overflow");
    else
    {
        if(front == -1)
            front = 0;

        rear++;
        queue[rear] = v;
    }
}

int isEmpty_queue()
{
    if(front == -1 || front > rear)
        return 1;
    else
        return 0;
}

int delete_queue()
{
    int del_item;

    if(isEmpty_queue())
    {
        printf("Queue Underflow");
        exit(1);
    }

    del_item = queue[front];
    front++;

    return del_item;
}

int indegree(int v)
{
    int i, in_deg = 0;

    for(i = 1; i <= n; i++)
    {
        if(adj[i][v] == 1)
            in_deg++;
    }

    return in_deg;
}

void create_graph()
{
    int i, j;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        printf("Enter adjacency matrix row %d:\n", i);

        for(j = 1; j <= n; j++)
            scanf("%d", &adj[i][j]);
    }
}
