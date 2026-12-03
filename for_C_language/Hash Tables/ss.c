#include <stdio.h>

void test(void)
{
    int x = 5;
    const int *p = &x;

    x = 9;
    printf("%d %d\n", x, *p);
}