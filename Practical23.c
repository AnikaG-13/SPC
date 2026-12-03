#include <stdio.h>

int main() {
    int arr[50], n, i, j, k;
    int found, count = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d integers:\n", n);
    i = 0;
    while (i < n) {
        scanf("%d", &arr[i]);
        i++;
    }

    printf("Duplicate elements: ");
    i = 0;
    while (i < n) {
        // skip if arr[i] was already reported earlier
        found = 0;
        k = 0;
        while (k < i) {
            if (arr[k] == arr[i]) {
                found = 1;
                break;
            }
            k++;
        }

        if (!found) {
            // check if arr[i] appears again later
            j = i + 1;
            while (j < n) {
                if (arr[i] == arr[j]) {
                    printf("%d ", arr[i]);
                    count++;
                    break;
                }
                j++;
            }
        }
        i++;
    }

    if (count == 0)
        printf("None");
    printf("\n");

    return 0;
}
