#include<stdio.h>
int main(){
char name[50];
int age;
float marks_1;
float marks_2;
float marks_3;
printf("Enter your name:");
scanf("%s",&name);
printf("Enter your age:");
scanf("%d",&age);
printf("Enter marks of three subjects:");
scanf("%f  %f  %f", &marks_1,&marks_2,&marks_3);
printf("\n=========Student Report Card==========\n");
printf("name age marks_1 marks_2 marks_3\n");
printf("%s %d  %.2f %.2f  %.2f",name,age,marks_1,marks_2,marks_3);
printf("\n======================================\n");
return 0;
}

