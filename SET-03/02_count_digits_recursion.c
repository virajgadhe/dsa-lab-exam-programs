#include <stdio.h>

int countDigits(int n)
{
    if(n < 10)
        return 1;

    return 1 + countDigits(n / 10);
}

int main()
{
    int n;
    printf("Enter positive number: ");
    scanf("%d", &n);

    printf("Number of digits = %d", countDigits(n));
    return 0;
}
