#include <stdio.h>

struct Employee {
    int id;
    char name[30];       
    int salary[3];       
};

int main() {
    struct Employee emp[5];  
    int i, j, k;
    char ch;

    for (i = 0; i < 5; i++) {
        printf("\nEnter details of employee %d\n", i + 1);

        printf("ID: ");
        scanf("%d", &emp[i].id);

      
        while ((ch = getchar()) != '\n' && ch != EOF);

        printf("Name: ");
        k = 0;
        while ((ch = getchar()) != '\n' && ch != EOF && k < 29) {
            emp[i].name[k] = ch;
            k++;
        }
        emp[i].name[k] = '\0';    

        printf("Salary of last 3 months: ");
        for (j = 0; j < 3; j++)
            scanf("%d", &emp[i].salary[j]);
    }

    printf("\n%-5s %-20s %-8s %-8s %-8s\n", "ID", "Name", "Month1", "Month2", "Month3");
    for (i = 0; i < 5; i++) {
        printf("%-5d %-20s", emp[i].id, emp[i].name);
        for (j = 0; j < 3; j++)
            printf(" %-8d", emp[i].salary[j]);
        printf("\n");
    }

    return 0;
}
