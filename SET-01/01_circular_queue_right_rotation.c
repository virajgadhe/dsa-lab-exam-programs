#include <stdio.h>

int main()
{
    int a[100], rotated[100];
    int n, k, i;

    printf("Enter size: ");
    scanf("%d", &n);

    if(n <= 0 || n > 100)
    {
        printf("Invalid size");
        return 0;
    }

    printf("Enter elements: ");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter k: ");
    scanf("%d", &k);

    k = k % n;

    for(i = 0; i < n; i++)
        rotated[(i + k) % n] = a[i];

    printf("Before rotation: ");
    for(i = 0; i < n; i++)
        printf("%d ", a[i]);

    for(i = 0; i < n; i++)
        a[i] = rotated[i];

    printf("\nAfter rotation: ");
    for(i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}
