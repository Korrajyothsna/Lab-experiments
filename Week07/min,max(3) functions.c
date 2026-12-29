#include <stdio.h>

int max(int, int, int);
int min(int, int, int);

int main()
{
    int a, b, c, max1, min1;

    printf("\nEnter a, b, c: ");
    scanf("%d %d %d", &a, &b, &c);

    max1 = max(a, b, c);
    printf("\n%d is maximum", max1);

    min1 = min(a, b, c);
    printf("\n%d is minimum", min1);

    return 0;
}

int max(int a, int b, int c)
{
    if (a > b && a > c)
        return a;
    else if (b > a && b > c)
        return b;
    else
        return c;
}

int min(int a, int b, int c)
{
    if (a < b && a < c)
        return a;
    else if (b < a && b < c)
        return b;
    else
        return c;
}
