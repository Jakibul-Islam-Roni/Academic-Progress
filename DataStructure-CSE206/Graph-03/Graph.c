
#include <stdio.h>

#define MAX 101

int graph[MAX][MAX];
int visited[MAX];
int parent[MAX];
int level[MAX];
int discovery[MAX];
int finishing[MAX];

int N, M;
int timer = 0;
int treeCount = 0;

int dfsOrder[MAX];
int dfsCount = 0;

void DFS(int u)
{
    visited[u] = 1;

    timer++;
    discovery[u] = timer;

    dfsOrder[dfsCount++] = u;

    for (int v = 1; v <= N; v++)
    {
        if (graph[u][v] == 1 && visited[v] == 0)
        {
            parent[v] = u;
            level[v] = level[u] + 1;

            DFS(v);
        }
    }

    timer++;
    finishing[u] = timer;
}

void printPath(int source, int destination)
{
    int path[MAX];
    int count = 0;
    int current = destination;

    while (current != -1)
    {
        path[count++] = current;

        if (current == source)
            break;

        current = parent[current];
    }

    if (path[count - 1] != source)
    {
        printf("Path: Not Found\n");
        return;
    }

    printf("Path: ");

    for (int i = count - 1; i >= 0; i--)
    {
        printf("%d", path[i]);

        if (i > 0)
            printf(" ");
    }

    printf("\n");
}

void edgeClassification()
{
    int isDAG = 1;

    printf("\nEdge Classification:\n");

    for (int u = 1; u <= N; u++)
    {
        for (int v = 1; v <= N; v++)
        {
            if (graph[u][v] == 1)
            {
                printf("%d -> %d: ", u, v);

                if (parent[v] == u)
                {
                    printf("Tree\n");
                }
                else if (discovery[v] < discovery[u] &&
                         finishing[u] < finishing[v])
                {
                    printf("Back\n");
                    isDAG = 0;
                }
                else if (discovery[u] < discovery[v] &&
                         finishing[v] < finishing[u])
                {
                    printf("Forward\n");
                }
                else
                {
                    printf("Cross\n");
                }
            }
        }
    }

    if (isDAG == 1)
    {
        printf("\nDAG: Yes\n");
        printf("Topological Order: ");

        for (int i = 1; i <= N; i++)
        {
            int maxTime = -1;
            int vertex = -1;

            for (int j = 1; j <= N; j++)
            {
                if (finishing[j] > maxTime)
                {
                    int alreadyPrinted = 0;

                    for (int k = 0; k < i - 1; k++)
                    {
                        if (dfsOrder[k] == j)
                        {
                            // DFS order is not topological order.
                        }
                    }

                    if (finishing[j] > 0)
                    {
                        maxTime = finishing[j];
                        vertex = j;
                    }
                }
            }

            // Select vertices by decreasing finishing time.
            for (int j = 1; j <= N; j++)
            {
                if (finishing[j] == maxTime)
                {
                    printf("%d ", vertex);
                    finishing[j] = -1;
                    break;
                }
            }
        }

        printf("\n");
    }
    else
    {
        printf("\nDAG: No\n");
        printf("Topological Order: Not Possible\n");
    }
}

int main(void)
{
    FILE *fp = fopen("input.txt", "r");

    if (fp == NULL)
    {
        printf("File not found!\n");
        return 1;
    }

    fscanf(fp, "%d %d", &N, &M);

    for (int i = 1; i <= M; i++)
    {
        int u, v;
        fscanf(fp, "%d %d", &u, &v);

        graph[u][v] = 1;
    }

    int source, destination;

    fscanf(fp, "%d %d", &source, &destination);

    fclose(fp);

    for (int i = 1; i <= N; i++)
    {
        parent[i] = -1;
        level[i] = 0;
    }

    // Start DFS from source.
    treeCount++;
    DFS(source);

    // Visit remaining unvisited vertices.
    for (int i = 1; i <= N; i++)
    {
        if (visited[i] == 0)
        {
            treeCount++;
            parent[i] = -1;
            level[i] = 0;

            DFS(i);
        }
    }

    printf("DFS: ");

    for (int i = 0; i < dfsCount; i++)
    {
        printf("%d ", dfsOrder[i]);
    }

    printf("\n\n");

    printf("| Vertex | Parent | Level | Discovery | Finishing |\n");
    printf("| ------ | ------ | ----- | --------- | --------- |\n");

    for (int i = 1; i <= N; i++)
    {
        printf("| %-6d | %-6d | %-5d | %-9d | %-9d |\n",
               i, parent[i], level[i],
               discovery[i], finishing[i]);
    }

    printf("\n");

    printPath(source, destination);

    printf("DFS Trees: %d\n", treeCount);

    edgeClassification();

    return 0;
}
