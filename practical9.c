#include <stdio.h>
#include <math.h>

int main()
{
    float u, a, t, v, s;
    float x, y, z, result;
    float b, p, h;

    printf("Enter u, a and t: ");
    scanf("%f %f %f", &u, &a, &t);

    v = u + a * t;
    s = u * t + 0.5 * a * t * t;

    printf("V = %.2f\n", v);
    printf("S = %.2f\n", s);

    printf("\nEnter a, b and c for T: ");
    scanf("%f %f %f", &x, &y, &z);

    result = 2 * x + sqrt(y) + 9 * z;
    printf("T = %.2f\n", result);

    printf("\nEnter base and perpendicular: ");
    scanf("%f %f", &b, &p);

    h = sqrt(b * b + p * p);
    printf("H = %.2f\n", h);

    return 0;
}
