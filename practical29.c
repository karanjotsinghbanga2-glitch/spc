#include <stdio.h>

struct Employee
{
    int id;
    char name[50];
    float salary;
};

int main()
{
    struct Employee e[5];
    int i;

    for (i = 0; i < 5; i++)
    {
        printf("\nEmployee %d\n", i + 1);
        printf("ID: ");
        scanf("%d", &e[i].id);
        printf("Name: ");
        scanf(" %49[^\n]", e[i].name);
        printf("Salary: ");
        scanf("%f", &e[i].salary);
    }

    printf("\n----- Employee Details -----\n");
    for (i = 0; i < 5; i++)
        printf("%d  %s  %.2f\n", e[i].id, e[i].name, e[i].salary);

    return 0;
}
