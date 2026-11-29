#include <stdio.h>

int main() {
    int num, digit;
    int freq[10] = {0};

    printf("Enter a number: ");
    scanf("%d", &num);

    while (num > 0) {
        digit = num % 10;
        freq[digit]++;
        num = num / 10;
    }

    int maxDigit = 0;
    for (int i = 1; i < 10; i++) {
        if (freq[i] > freq[maxDigit]) {
            maxDigit = i;
        }
    }

    printf("Most frequent digit: %d\n", maxDigit);

    return 0;
}
