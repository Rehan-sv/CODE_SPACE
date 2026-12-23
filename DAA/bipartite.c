#include <stdio.h>

#define MAX 100

int adj[MAX][MAX];
int n;

// CHECK BIPARTITE USING BFS

int isBipartite()
{
    int color[MAX];

    for (int i = 0; i < n; i++)
        color[i] = -1;

    int queue[MAX];

    for (int start = 0; start < n; start++)
    {
        if (color[start] != -1)
            continue;

        int front = 0, rear = 0;

        queue[rear++] = start;
        color[start] = 0;

        while (front < rear)
        {
            int u = queue[front++];

            for (int v = 0; v < n; v++)
            {
                if (adj[u][v] == 1)
                {
                    if (color[v] == -1)
                    {
                        color[v] = 1 - color[u];
                        queue[rear++] = v;
                    }
                    else if (color[v] == color[u])
                    {
                        return 0;
                    }
                }
            }
        }
    }

    return 1;
}

// DFS CYCLE DETECTION

int visited[MAX];
int parent[MAX];

int dfs(int u)
{
    visited[u] = 1;

    for (int v = 0; v < n; v++) 
    {
        if (adj[u][v] == 1)
        {
            if (!visited[v])
            {
                parent[v] = u;

                if (dfs(v))
                    return 1;
            }
            else if (v != parent[u])
            {
                return 1;
            }
        }
    }

    return 0;
}

// CHECK CYCLE

int hasCycle()
{
    for (int i = 0; i < n; i++)
    {
        visited[i] = 0;
        parent[i] = -1;
    }

    for (int i = 0; i < n; i++)
    {
        if (!visited[i])
        {
            if (dfs(i))
                return 1;
        }
    }

    return 0;
}

// MAIN FUNCTION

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

    if (isBipartite())
        printf("Graph is Bipartite\n");
    else
        printf("Graph is NOT Bipartite\n");

    if (hasCycle())
        printf("Graph contains a cycle\n");
    else
        printf("Graph does NOT contain a cycle\n");

    return 0;
}