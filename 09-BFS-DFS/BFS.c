
#include <stdio.h>

#define MAX 20

int graph[MAX][MAX], visited[MAX];
int queue[MAX];
int front = -1, rear = -1;
int n;

// Insert element into queue
void enqueue(int vertex)
{
    if (rear == MAX - 1)
        return;

    if (front == -1)
        front = 0;

    queue[++rear] = vertex;
}

// Delete element from queue
int dequeue()
{
    return queue[front++];
}

// Breadth First Search
void BFS(int start)
{
    int i, vertex;

    visited[start] = 1;
    enqueue(start);

    printf("BFS Traversal: ");

    while (front <= rear)
    {
        vertex = dequeue();
        printf("%d ", vertex);

        for (i = 0; i < n; i++)
        {
            if (graph[vertex][i] == 1 &&
                visited[i] == 0)
            {
                visited[i] = 1;
                enqueue(i);
            }
        }
    }
}

int main()
{
    int i, j, start;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &graph[i][j]);
        }
    }

    printf("Enter starting vertex (0 to %d): ", n - 1);
    scanf("%d", &start);

    BFS(start);

    return 0;
}

