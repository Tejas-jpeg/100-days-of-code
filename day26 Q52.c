#include <stdio.h>

int main() {
    // Outer loop selects the star count for each group: 1, 3, 4, 2, 1
    for (int g = 1; g <= 5; g++) {
        int count;
        if (g == 1 || g == 5) count = 1;
        else if (g == 2) count = 3;
        else if (g == 3) count = 4;
        else count = 2;

        // Inner loop prints 'count' lines, each containing a single '*'
        for (int j = 1; j <= count; j++) {
            printf("*\n");
        }

        // Print a blank line between groups
        if (g < 5) {
            printf("\n");
        }
    }

    return 0;
}
