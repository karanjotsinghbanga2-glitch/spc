#include <stdio.h>
#include <string.h>

int main()
{
    char s1[200], s2[100], temp;
    int choice, i, len;

    do
    {
        printf("\n1. Length\n2. Concatenate\n3. Copy\n4. Compare\n5. Reverse\n6. Exit\n");
        printf("Enter your choice: ");
        if (scanf("%d", &choice) != 1)
            break;

        switch (choice)
        {
            case 1:
                printf("Enter a string: ");
                scanf(" %99[^\n]", s1);
                printf("Length = %zu\n", strlen(s1));
                break;
            case 2:
                printf("Enter first string: ");
                scanf(" %99[^\n]", s1);
                printf("Enter second string: ");
                scanf(" %99[^\n]", s2);
                strcat(s1, s2);
                printf("Result = %s\n", s1);
                break;
            case 3:
                printf("Enter a string: ");
                scanf(" %99[^\n]", s2);
                strcpy(s1, s2);
                printf("Copied string = %s\n", s1);
                break;
            case 4:
                printf("Enter first string: ");
                scanf(" %99[^\n]", s1);
                printf("Enter second string: ");
                scanf(" %99[^\n]", s2);
                if (strcmp(s1, s2) == 0)
                    printf("Strings are equal\n");
                else
                    printf("Strings are not equal\n");
                break;
            case 5:
                printf("Enter a string: ");
                scanf(" %99[^\n]", s1);
                len = strlen(s1);
                for (i = 0; i < len / 2; i++)
                {
                    temp = s1[i];
                    s1[i] = s1[len - 1 - i];
                    s1[len - 1 - i] = temp;
                }
                printf("Reversed string = %s\n", s1);
                break;
            case 6:
                printf("Exiting\n");
                break;
            default:
                printf("Invalid choice\n");
        }
    } while (choice != 6);

    return 0;
}
