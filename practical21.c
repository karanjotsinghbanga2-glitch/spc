#include <stdio.h>

int count = 10;

void show()
{
    static int s = 0;
    auto int a = 0;

    s++;
    a++;

    printf("static = %d, auto = %d\n", s, a);
}

void change()
{
    extern int count;

    count += 5;
    printf("extern variable = %d\n", count);
}

int main()
{
    register int i;

    for (i = 1; i <= 3; i++)
        show();

    change();
    change();

    return 0;
}
