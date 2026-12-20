#include <stdio.h>

int main()
{
    int a[100], original[100];
    int n, i, j, min, temp;

    printf("Enter size: ");
    scanf("%d", &n);

    printf("Enter distinct elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
        original[i] = a[i];
    }

    for(i = 0; i < n - 1; i++)
    {
        min = i;
        for(j = i + 1; j < n; j++)
            if(a[j] < a[min])
                min = j;

        temp = a[i];
        a[i] = a[min];
        a[min] = temp;
    }

    printf("Sorted array: ");
    for(i = 0; i < n; i++)
        printf("%d ", a[i]);

    printf("\nFinal index array: ");
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            if(original[i] == a[j])
            {
                printf("%d ", j);
                break;
            }
        }
    }

    return 0;
}
