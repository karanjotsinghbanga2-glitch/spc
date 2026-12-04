#include <stdio.h>

int total = 100;

int main()
{
    int rollNo = 12;
    float percentage = 82.5f;
    char grade = 'A';
    const int maxMarks = 500;

    printf("Roll No    : %d\n", rollNo);
    printf("Percentage : %.2f\n", percentage);
    printf("Grade      : %c\n", grade);
    printf("Max Marks  : %d\n", maxMarks);
    printf("Global total = %d\n", total);

    {
        int total = 50;
        printf("Total inside block = %d\n", total);
    }

    printf("Total outside block = %d\n", total);

    return 0;
}
