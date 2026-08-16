#include <stdio.h>

int main(void)
{
    printf("%d\n", 1 << 2); //before 00000001 then 00000100
    int h = 1;
    printf("%d\n", h << 5); //00000001 then 00100000
    return 0;
}