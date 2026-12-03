#include<stdio.h>

struct Student{
    int roll;
    char name[50];
    float marks;
};

int main(){
    struct Student s[3] = {
        {101, "Aman", 85.5},
        {102, "Riya", 91.0},
        {103, "Karan", 78.5}
    };
    int i;

    printf("Student Details:\n");
    for(i = 0; i < 3; i++)
{
        printf("Roll No: %d, Name: %s, Marks: %.2f\n", s[i].roll, s[i].name, s[i].marks);
    }

    return 0;
}
