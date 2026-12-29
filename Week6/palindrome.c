#include <stdio.h>

int main() {
    int rem, rev, n, on;
    printf("Enter the number: ");
    scanf("%d", &n);
    on = n;
    rev = 0;
    while (n > 0) {
        rem = n % 10;
        rev = rev * 10 + rem;
        n = n / 10;
    }
    printf("Reverse number = %d\n", rev);
    if (rev == on) {
        printf("PALINDROME\n");
    } else {
        printf("NOT PALINDROME\n");
    }
    return 0;
}
