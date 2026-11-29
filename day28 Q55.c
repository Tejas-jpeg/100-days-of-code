#include <stdio.h>

int main() {
    int n, isPrime;

    printf("Enter n: ");
    scanf("%d", &n);

    // Outer loop checks every number from 2 to n (1 is not prime)
    for (int i = 2; i <= n; i++) {
        isPrime = 1;

        // Inner loop checks if i has any divisor other than 1 and itself
        for (int j = 2; j * j <= i; j++) {
            if (i % j == 0) {
                isPrime = 0;
                break;
            }
        }

        if (isPrime) {
            printf("%d ", i);
        }
    }

    return 0;
}
