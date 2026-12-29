#include <stdio.h>

int series(int n);

int main()
{
    int n, res;

    printf("Enter a positive integer: ");
    scanf("%d", &n);

    res = series(n);
    printf("Sum of series = %d\n", res);

    return 0;
}

int series(int n)
{
    if (n == 0)
    {
        return 0;
    }
    else
    {
        return n + series(n - 1);
    }
}
