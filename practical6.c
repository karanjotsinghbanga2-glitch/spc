#include <stdio.h>

int main()
{
    int a = 20;
    float b = 5.5f;
    char c = 'X';
    double d = 45.6789;
    short int s = 10;
    long int l = 100000;
    unsigned int u = 50;

    printf("int         : value = %d, size = %zu bytes\n", a, sizeof(a));
    printf("float       : value = %.2f, size = %zu bytes\n", b, sizeof(b));
    printf("char        : value = %c, size = %zu bytes\n", c, sizeof(c));
    printf("double      : value = %.4lf, size = %zu bytes\n", d, sizeof(d));
    printf("short int   : value = %hd, size = %zu bytes\n", s, sizeof(s));
    printf("long int    : value = %ld, size = %zu bytes\n", l, sizeof(l));
    printf("unsigned int: value = %u, size = %zu bytes\n", u, sizeof(u));

    printf("\nSum of a and s = %d\n", a + s);
    printf("a multiplied by b = %.2f\n", a * b);
    printf("d divided by b = %.2f\n", d / b);

    return 0;
}
