#include <stdio.h>

int main()
{
    int a[20][20];
    int v, i, j, degree, max = -1, vertex = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &v);

    printf("Enter adjacency matrix:\n");
    for(i = 0; i < v; i++)
        for(j = 0; j < v; j++)
            scanf("%d", &a[i][j]);

    for(i = 0; i < v; i++)
    {
        degree = 0;
        for(j = 0; j < v; j++)
            degree = degree + a[i][j];

        printf("Degree of %d = %d\n", i, degree);

        if(degree > max)
        {
            max = degree;
            vertex = i;
        }
    }

    printf("Vertex with highest degree = %d", vertex);
    return 0;
}
