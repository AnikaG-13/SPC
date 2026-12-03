#include<stdio.h>
int glob_var=100;
int main(){
int age=12;
float GPA =8.25;
char grade= 'A';
const int max_marks=100;
printf("global variable: %d\n",glob_var);
printf("integer variable: %d\n",age);
printf("Float variable: %.2f\n",GPA);
printf("character variable: %c\n",grade);
printf("constant value: %d\n",max_marks);
}
