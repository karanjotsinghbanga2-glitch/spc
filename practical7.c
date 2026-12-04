#include <stdio.h>

int main()
{
    int a, b, x;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("\nArithmetic Operators\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    if (b != 0)
    {
        printf("a / b = %d\n", a / b);
        printf("a %% b = %d\n", a % b);
    }
    else
    {
        printf("Division by zero is not possible\n");
    }

    printf("\nRelational Operators\n");
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);
    printf("a >= b : %d\n", a >= b);
    printf("a <= b : %d\n", a <= b);

    printf("\nLogical Operators\n");
    printf("a && b : %d\n", a && b);
    printf("a || b : %d\n", a || b);
    printf("!a     : %d\n", !a);

    printf("\nAssignment Operators\n");
    x = a;
    printf("x = a  : %d\n", x);
    x += b;
    printf("x += b : %d\n", x);
    x -= b;
    printf("x -= b : %d\n", x);
    x *= b;
    printf("x *= b : %d\n", x);

    printf("\nIncrement and Decrement\n");
    x = a;
    printf("x++ : %d\n", x++);
    printf("++x : %d\n", ++x);
    printf("x-- : %d\n", x--);
    printf("--x : %d\n", --x);

    printf("\nBitwise Operators\n");
    printf("a & b  : %d\n", a & b);
    printf("a | b  : %d\n", a | b);
    printf("a ^ b  : %d\n", a ^ b);
    printf("~a     : %d\n", ~a);
    printf("a << 1 : %d\n", a << 1);
    printf("a >> 1 : %d\n", a >> 1);

    return 0;
}
