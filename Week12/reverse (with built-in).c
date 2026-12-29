#include<stdio.h>
#include<string.h>
int main()
{
    char str[50];
    printf("Enter a string: ");
    scanf("%s", str);
    int i, j;
    for (i = 0, j = (int)strlen(str) - 1; i < j; i++, j--)
    {
        char temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }
    printf("Reverse string = %s", str);
    return 0;
}
