#include <stdio.h>

struct Student
{
    char name[50];
    int roll;
    float marks;
};

int main()
{
    struct Student s[50];
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    if (n < 1 || n > 50)
    {
        printf("Invalid number\n");
        return 0;
    }

    for (i = 0; i < n; i++)
    {
        printf("\nStudent %d\n", i + 1);
        printf("Name: ");
        scanf(" %49[^\n]", s[i].name);
        printf("Roll No: ");
        scanf("%d", &s[i].roll);
        printf("Marks: ");
        scanf("%f", &s[i].marks);
    }

    printf("\n----- Student Details -----\n");
    for (i = 0; i < n; i++)
        printf("%d  %s  %.2f\n", s[i].roll, s[i].name, s[i].marks);

    return 0;
}
