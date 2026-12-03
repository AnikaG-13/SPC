#include <stdio.h>

int main() {
    int i;

    for (i = 1; i <= 10; i++) {
        if (i == 3)
            continue;      // skip printing 3

        if (i == 8)
            break;         // stop loop when i is 8

        printf("%d ", i);

        if (i == 6)
            goto end;      // jump out to label 'end'
    }

end:
    printf("\nReached the end label.\n");
    return 0;
}
