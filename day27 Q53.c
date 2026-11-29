#include <stdio.h>

int main() {
    int max = 9;

    // Upper half: 1, 3, 5, 7, 9 stars
    for (int i = 1; i <= max; i += 2) {
        for (int j = 1; j <= i; j++) {
            printf("*");
        }
        printf("\n");
    }

    // Lower half: 7, 5, 3, 1 stars
    for (int i = max - 2; i >= 1; i -= 2) {
        for (int j = 1; j <= i; j++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
