#include<stdio.h>
int main(){
int a = 15, b = 28, c = 12, max;
max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
printf("Maximum of three numbers: %d\n", max);
int num = 65;
float f = (float)num / 2;
char ch = (char)num;
printf("Int to Float: %.2f\n", f);
printf("Int to Char: %c\n", ch);
printf("Char to Int: %d\n", (int)ch);
return 0;
}
