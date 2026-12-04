#include <stdio.h>

int isPrime(int n)
{
    int i;

    if (n < 2)
        return 0;

    for (i = 2; i <= n / i; i++)
    {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

int main()
{
    int low, high, i, temp;

    printf("Enter starting and ending number: ");
    scanf("%d %d", &low, &high);

    if (low > high)
    {
        temp = low;
        low = high;
        high = temp;
    }

    printf("Prime numbers between %d and %d: ", low, high);
    for (i = low; i <= high; i++)
    {
        if (isPrime(i))
            printf("%d ", i);
    }
    printf("\n");

    return 0;
}
