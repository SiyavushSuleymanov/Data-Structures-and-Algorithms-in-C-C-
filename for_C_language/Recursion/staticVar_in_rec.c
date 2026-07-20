#include <stdio.h>

int func(int n)
{
    static int x = 0; //first, it will be cretaed in Data (if it is unitialized, it will be in BSS segment)
    if (n > 0)
    {
        x++;
        return func(n - 1) + x;
    }
    return 0;
}

int main(void)
{
    int a = 5;
    printf("%d",func(a));
}