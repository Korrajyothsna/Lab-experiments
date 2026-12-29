#include<stdio.h>
int gcd(int a, int b);
int lcm(int a, int b);
int main()
{
    int a, b, result, result1;
    printf("Enter a and b values: ");
    scanf("%d%d", &a, &b);
    result = gcd(a, b);
    result1 = lcm(a, b);
    printf("\nThe GCD of a and b is: %d", result);
    printf("\nThe LCM of a and b is: %d", result1);
    return 0;
}
int gcd(int a, int b)
{
    if (b == 0)
        return a;
    return gcd(b, a % b);
}
int lcm(int a, int b)
{
    if (a == 0 || b == 0)
        return 0;
    return (a / gcd(a, b)) * b;
}
