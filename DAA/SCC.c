#include <stdio.h>

#define MAX 100

int adj[MAX][MAX];
int trans[MAX][MAX];
int visited[MAX];
int stack[MAX];
int top = -1;
int n;

// First DFS: store finishing order
void dfs1(int u)
{
    visited[u] = 1;

    for (int v = 0; v < n; v++)
    {
        if (adj[u][v] == 1 && !visited[v])
        {
            dfs1(v);
        }
    }

    // Push after visiting neighbours
    stack[++top] = u;
}

// Second DFS: print one SCC
void dfs2(int u)
{
    visited[u] = 1;

    printf("%d ", u);

    for (int v = 0; v < n; v++)
    {
        if (trans[u][v] == 1 && !visited[v])
        {
            dfs2(v);
        }
    }
}

// Find Strongly Connected Components
void SCC()
{
    // Initialise visited
    for (int i = 0; i < n; i++)
        visited[i] = 0;

    // First DFS for every component
    for (int i = 0; i < n; i++)
    {
        if (!visited[i])
            dfs1(i);
    }

    // Transpose the graph
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            trans[i][j] = adj[j][i];
        }
    }

    // Reset visited
    for (int i = 0; i < n; i++)
        visited[i] = 0;

    printf("Strongly Connected Components:\n");

    // Second DFS in stack order
    while (top != -1)
    {
        int u = stack[top--];

        if (!visited[u])
        {
            dfs2(u);
            printf("\n");
        }
    }
}

int main()
{
    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &adj[i][j]);
        }
    }

    SCC();

    return 0;
}