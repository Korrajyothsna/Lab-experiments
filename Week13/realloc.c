#include<stdio.h>
#include<stdlib.h>
void main()
{
    int *a, n, m, i;
    printf("Enter initial size: ");
    scanf("%d", &n);
    a = (int *)malloc(n * sizeof(int));
    printf("Enter array elements:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);
    printf("Enter new size: ");
    scanf("%d", &m);
    a = (int *)realloc(a, m * sizeof(int));
    printf("Enter new elements:\n");
    for(i = n; i < m; i++)
        scanf("%d", &a[i]);
    printf("Array elements are:\n");
    for(i = 0; i < m; i++)
        printf("%d ", a[i]);
    free(a);
}
