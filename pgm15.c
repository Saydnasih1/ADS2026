#include <stdio.h>

int a[10][10], visited[10], q[10]; int front = 0, rear = -1;

void bfs(int n, int start) { int i, v;

visited[start] = 1;
q[++rear] = start;

while(front <= rear)
{
    v = q[front++];
    printf("%d ", v);

    for(i = 0; i < n; i++)
    {
        if(a[v][i] == 1 && !visited[i])
        {
            visited[i] = 1;
            q[++rear] = i;
        }
    }
}


}

int main() { int n, i, j, start;

printf("Enter number of vertices: ");
scanf("%d", &n);

printf("Enter adjacency matrix:\n");

for(i = 0; i < n; i++)
    for(j = 0; j < n; j++)
        scanf("%d", &a[i][j]);

printf("Enter starting vertex: ");
scanf("%d", &start);

printf("BFS Traversal: ");
bfs(n, start);

return 0;


}
