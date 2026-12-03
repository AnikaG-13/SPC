#include <stdio.h>

int main() {
    int num, originalNum, remainder;
    int reversedNum = 0, count = 0;

    printf("Enter an integer: ");
    scanf("%d", &num);

    originalNum = num;
    while (num != 0) {
        remainder = num % 10;
        reversedNum = reversedNum * 10 + remainder;
        count++;
        num /= 10;
    }

    printf("Number of digits: %d\n", count);
    printf("Reversed Number: %d\n", reversedNum);

    return 0;
}
