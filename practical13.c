#include <stdio.h>
#include <stdlib.h>

int main()
{
    int num, temp, count = 0, rev = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    temp = abs(num);

    do
    {
        rev = rev * 10 + temp % 10;
        temp = temp / 10;
        count++;
    } while (temp > 0);

    if (num < 0)
        rev = -rev;

    printf("Number of digits = %d\n", count);
    printf("Reverse of number = %d\n", rev);

    return 0;
}
