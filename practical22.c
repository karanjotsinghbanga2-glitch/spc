#include <stdio.h>

int main()
{
    int marks[50], n, i, j;
    int total = 0, high, low;
    int a[10][10], b[10][10], r, c;

    printf("Enter number of students: ");
    scanf("%d", &n);

    if (n < 1 || n > 50)
    {
        printf("Invalid number\n");
        return 0;
    }

    for (i = 0; i < n; i++)
    {
        printf("Enter marks of student %d: ", i + 1);
        scanf("%d", &marks[i]);
    }

    high = low = marks[0];

    for (i = 0; i < n; i++)
    {
        total += marks[i];
        if (marks[i] > high)
            high = marks[i];
        if (marks[i] < low)
            low = marks[i];
    }

    printf("Total = %d\n", total);
    printf("Average = %.2f\n", (float)total / n);
    printf("Highest = %d\n", high);
    printf("Lowest = %d\n", low);

    printf("\nEnter rows and columns of matrix: ");
    scanf("%d %d", &r, &c);

    if (r < 1 || r > 10 || c < 1 || c > 10)
    {
        printf("Invalid size\n");
        return 0;
    }

    printf("Enter first matrix:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &a[i][j]);

    printf("Enter second matrix:\n");
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &b[i][j]);

    printf("Sum of matrices:\n");
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
            printf("%d ", a[i][j] + b[i][j]);
        printf("\n");
    }

    return 0;
}
