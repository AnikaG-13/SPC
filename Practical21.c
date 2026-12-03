#include <stdio.h>

int globalVar = 100;          

void autoDemo() {
    auto int a = 0;         
    a++;
    printf("auto a = %d\n", a);
}

void staticDemo() {
    static int s = 0;         
    s++;
    printf("static s = %d\n", s);
}

int main() {
    register int r = 5;       
    int i;
    extern int globalVar;     

    printf("--- auto variable ---\n");
    for (i = 0; i < 3; i++)
        autoDemo();

    printf("\n--- static variable ---\n");
    for (i = 0; i < 3; i++)
        staticDemo();

    printf("\n--- register variable ---\n");
    printf("register r = %d\n", r);

    printf("\n--- extern variable ---\n");
    printf("extern globalVar = %d\n", globalVar);
    globalVar = 200;
    printf("globalVar after change = %d\n", globalVar);

    return 0;
}
