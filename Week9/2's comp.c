#include<stdio.h>
int main()
{
    int a[100], n, i;
    printf("Enter the number of bits: ");
    scanf("%d", &n);
    printf("Enter binary number (0s and 1s): ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    // Find 1's complement
    for(i = 0; i < n; i++)
    {
        if(a[i] == 0)
            a[i] = 1;
        else
            a[i] = 0;
    }
    // Find 2's complement
    for(i = n - 1; i >= 0; i--)
    {
        if(a[i] == 0)
        {
            a[i] = 1;
            break;
        }
        else
        {
            a[i] = 0;
        }
    }
    printf("2's Complement: ");
    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }
    return 0;
}
