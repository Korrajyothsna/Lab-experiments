#include <stdio.h>

int main() {
    int n, i, cnt = 0;
    printf("\nEnter a number: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        if (n % i == 0) {
            cnt++;
        }
    }
    if (cnt == 2) {
        printf("\nPrime number\n");
    } else {
        printf("\nNot prime number\n");
    }
    return 0;
}
