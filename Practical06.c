#include <stdio.h>

int main() {
    char ch = 'A';
    int a = 10;
    float f = 2.5;
    double dbl = 12.34;
    long int b = 100000;
    unsigned int c = 50;
    printf("char: %zu\n", sizeof(ch));
    printf("int: %zu\n", sizeof(a));
    printf("float: %zu\n", sizeof(f));
    printf("double: %zu\n", sizeof(dbl));
    printf("long int: %zu\n", sizeof(b));
    printf("unsigned int: %zu\n", sizeof(c));
    int d = 15, e = 4;
    printf("Sum: %d\n", d + e);
    printf("Diff: %d\n", d - e);
    printf("Prod: %d\n", d * e);
    printf("Div: %d\n", d / e);

    return 0;
}
