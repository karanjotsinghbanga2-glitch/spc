#include <stdio.h>

int main()
{
    int arr[100], n, i, j, count, found = 0;

    printf("Enter size of array: ");
    scanf("%d", &n);

    if (n < 1 || n > 100)
    {
        printf("Invalid size\n");
        return 0;
    }

    printf("Enter elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Duplicate elements: ");
    for (i = 0; i < n; i++)
    {
        count = 0;
        for (j = 0; j < i; j++)
        {
            if (arr[j] == arr[i])
                count++;
        }

        if (count == 1)
        {
            printf("%d ", arr[i]);
            found = 1;
        }
    }

    if (found == 0)
        printf("none");
    printf("\n");

    return 0;
}
