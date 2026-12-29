#include <stdio.h>

// 1. Function Declaration (Prototype)
long long int factorial(int n);

int main() {
    int num;
    long long int res;
    printf("Enter a positive integer: ");
    scanf("%d", &num);
    if (num < 0) {
        printf("Factorial of a negative number doesn't exist.\n");
    } else {
        // 2. Function Calling
        res = factorial(num);
        printf("Factorial of %d = %lld\n", num, res);
    }
    return 0;
}
// 3. Function Definition
long long int factorial(int n) {
    int i;
    long long int fact = 1;
    for (i = 1; i <= n; i++) {
        fact = fact * i;
    }
    return fact;
}
