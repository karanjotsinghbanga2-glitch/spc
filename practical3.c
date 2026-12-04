#include <stdio.h>

#define PI 3.14159
#define COLLEGE_DAYS 6
#define SQUARE(x) ((x) * (x))

int main()
{
    float radius, area;

    printf("Enter radius of circle: ");
    scanf("%f", &radius);

    area = PI * SQUARE(radius);

    printf("Area of circle = %.2f\n", area);
    printf("College days in a week = %d\n", COLLEGE_DAYS);

    return 0;
}
