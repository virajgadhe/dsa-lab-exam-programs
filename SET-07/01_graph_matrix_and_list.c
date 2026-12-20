#include <stdio.h>
#include <stdlib.h>

struct node
{
    int vertex;
    struct node *next;
};

int main()
{
    int matrix[20][20] = {0};
    struct node *list[20] = {NULL};
    struct node *newnode, *temp;
    int v, e, i, x, y, j;

    printf("Enter number of vertices and edges: ");
    scanf("%d%d", &v, &e);

    for(i = 0; i < e; i++)
    {
        printf("Enter edge (two vertices): ");
        scanf("%d%d", &x, &y);

        matrix[x][y] = 1;
        matrix[y][x] = 1;

        newnode = malloc(sizeof(struct node));
        newnode->vertex = y;
        newnode->next = list[x];
        list[x] = newnode;

        newnode = malloc(sizeof(struct node));
        newnode->vertex = x;
        newnode->next = list[y];
        list[y] = newnode;
    }

    printf("\nAdjacency Matrix:\n");
    for(i = 0; i < v; i++)
    {
        for(j = 0; j < v; j++)
            printf("%d ", matrix[i][j]);
        printf("\n");
    }

    printf("\nAdjacency List:\n");
    for(i = 0; i < v; i++)
    {
        printf("%d: ", i);
        temp = list[i];
        while(temp != NULL)
        {
            printf("-> %d ", temp->vertex);
            temp = temp->next;
        }
        printf("-> NULL\n");
    }

    return 0;
}
