#include <stdio.h>
#include <conio.h>

#define MAX 10

int graph[MAX][MAX];
int visited[MAX];
int queue[MAX];

int n;
int front = -1, rear = -1;

void BFS(int start)
{
    int i, current;

    front = rear = -1;

    queue[++rear] = start;
    visited[start] = 1;

    printf("BFS Traversal: ");

    while (front != rear)
    {
        current = queue[++front];

        printf("%d ", current);

        for (i = 0; i < n; i++)
        {
            if (graph[current][i] == 1 && visited[i] == 0)
            {
                queue[++rear] = i;
                visited[i] = 1;
            }
        }
    }
}

void main()
{
    int i, j, start;

    clrscr();

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("\nEnter the adjacency matrix:\n");

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &graph[i][j]);
        }
    }

    for (i = 0; i < n; i++)
        visited[i] = 0;

    printf("\nEnter starting vertex (0 to %d): ", n - 1);
    scanf("%d", &start);

    BFS(start);
    getch();

}
/*OUTPUT:
Enter number of vertices: 5

Enter the adjacency matrix:
1 0 1 0 1
0 0 0 0 1
1 1 1 0 1
1 0 1 0 1
0 1 1 1 1

Enter starting vertex (0 to 4): 0
BFS Traversal: 0 2 4 1 3
*/













