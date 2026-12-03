#include<stdio.h>
int main(){
int a = 10, b = 5;
printf("Arithmetic (a + b): %d\n", a + b);
printf("Relational (a > b): %d\n", a > b);
printf("Logical (a > 5 && b < 10): %d\n", (a > 5 && b < 10));
a += b;
printf("Assignment (a += b): %d\n", a);
printf("Increment (++a): %d\n", ++a);
printf("Decrement (--b): %d\n", --b);
printf("Bitwise AND (a & b): %d\n", a & b);
printf("Bitwise OR (a | b): %d\n", a | b);
return 0;
}
