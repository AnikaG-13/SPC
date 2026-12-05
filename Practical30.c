#include <stdio.h>
#include <string.h>

void reverse(char s[]) {
    int i, j;
    char temp;
    for (i = 0, j = strlen(s) - 1; i < j; i++, j--) {
        temp = s[i];
        s[i] = s[j];
        s[j] = temp;
    }
}

int main() {
    char str1[100], str2[100], str3[100];
    int choice, result;

    do {
        printf("\n===== STRING FUNCTIONS MENU =====\n");
        printf("1. Length of a string (strlen)\n");
        printf("2. Copy a string (strcpy)\n");
        printf("3. Concatenate two strings (strcat)\n");
        printf("4. Compare two strings (strcmp)\n");
        printf("5. Reverse a string (strrev)\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter a string: ");
                scanf("%s", str1);
                printf("Length of \"%s\" = %lu\n", str1, strlen(str1));
                break;

            case 2:
                printf("Enter a string: ");
                scanf("%s", str1);
                strcpy(str2, str1);
                printf("Copied string = %s\n", str2);
                break;

            case 3:
                printf("Enter first string: ");
                scanf("%s", str1);
                printf("Enter second string: ");
                scanf("%s", str2);
                strcat(str1, str2);
                printf("Concatenated string = %s\n", str1);
                break;

            case 4:
                printf("Enter first string: ");
                scanf("%s", str1);
                printf("Enter second string: ");
                scanf("%s", str2);
                result = strcmp(str1, str2);
                if (result == 0)
                    printf("Strings are equal.\n");
                else if (result > 0)
                    printf("First string is greater than second.\n");
                else
                    printf("First string is smaller than second.\n");
                break;

            case 5:
                printf("Enter a string: ");
                scanf("%s", str3);
                reverse(str3);
                printf("Reversed string = %s\n", str3);
                break;

            case 6:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice! Try again.\n");
        }
    } while (choice != 6);

    return 0;
}
