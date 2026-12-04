#include <stdio.h>

int main()
{
    int a, b, c, max;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum number = %d\n", max);

    printf("\nType Casting\n");
    printf("int to float : %.2f\n", (float)max);
    printf("int to char  : %c\n", (char)65);
    printf("float to int : %d\n", (int)9.78f);
    printf("char to int  : %d\n", (int)'a');

    return 0;
}
