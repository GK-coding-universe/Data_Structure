#include <stdio.h>
#include <conio.h>

int graph[20][20];
int visited[20];

void DFS(int vertex, int n)
{
    int i;

    printf("%d ", vertex);
    visited[vertex] = 1;

    for (i = 0; i < n; i++)
    {
        if (graph[vertex][i] == 1 && visited[i] == 0)
        {
            DFS(i, n);
        }
    }
}

void main()
{
    int n, i, j, start;

    clrscr();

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

    printf("Enter starting vertex: ");
    scanf("%d", &start);

    for (i = 0; i < n; i++)
        visited[i] = 0;

    printf("\nDFS Traversal: ");
    DFS(start, n);

    getch();
}
/*OUPUT:
Enter number of vertices: 4
Enter adjacency matrix:
1 0 0 1
0 1 1 1
0 0 0 1
1 0 1 0
Enter starting vertex: 0

DFS Traversal: 0 3 2
*/















