#include <stdio.h>

int main()
{
    int num, temp, rem, digits = 0, sum = 0;
    int i, power;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num < 0)
    {
        printf("Please enter a positive number\n");
        return 0;
    }

    for (temp = num; temp > 0; temp /= 10)
        digits++;

    for (temp = num; temp > 0; temp /= 10)
    {
        rem = temp % 10;
        power = 1;
        for (i = 0; i < digits; i++)
            power *= rem;
        sum += power;
    }

    if (sum == num)
        printf("%d is an Armstrong number\n", num);
    else
        printf("%d is not an Armstrong number\n", num);

    return 0;
}
