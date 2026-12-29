#include <stdio.h>

int main() {
    int n, i;
    long long int fact = 1;
    printf("Enter a positive integer: ");
    scanf("%d", &n);
    if (n < 0) {
        printf("Factorial of a negative number doesn't exist.\n");
    } else {
        for (i = 1; i <= n; ++i) {
            fact *= i; 
        }
        printf("Factorial of %d = %lld\n", n, fact);
    }

    return 0;
}
