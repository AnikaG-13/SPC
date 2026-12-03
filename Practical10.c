#include<stdio.h>
int main(){
int marks = 85;
char grade;
if (marks >= 90)
grade = 'A';
else if (marks >= 75)
grade = 'B';
else if (marks >= 60)
grade = 'C';
else if (marks >= 40)
grade = 'D';
else
grade = 'F';
printf("Marks: %d\n", marks);
printf("Grade: %c\n", grade);
switch (grade){
case 'A':
printf("Remark: Excellent\n");
break;
case 'B':
printf("Remark: Very Good\n");
break;
case 'C':
printf("Remark: Good\n");
break;
case 'D':
printf("Remark: Pass\n");
break;
case 'F':
printf("Remark: Fail\n");
break;
default:
printf("Remark: Invalid Grade\n");
}
return 0;
}
}
