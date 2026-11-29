#include <stdio.h>

int main() {
    int half = 4;

    // Upper half including middle row (4 rows: 1, 3, 5, 7 stars)
    for (int i = 1; i <= half; i++) {
        for (int s = 1; s <= half - i; s++) {
            printf(" ");
        }
        for (int j = 1; j <= 2 * i - 1; j++) {
            printf("*");
        }
        printf("\n");
    }

    // Lower half (3 rows: 5, 3, 1 stars)
    for (int i = half - 1; i >= 1; i--) {
        for (int s = 1; s <= half - i; s++) {
            printf(" ");
        }
        for (int j = 1; j <= 2 * i - 1; j++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
