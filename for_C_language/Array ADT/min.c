#include <stdio.h>

int main(void)
{
    int a[10] = {1, 20, 2, 4, 0, 99, 2, 4, 5, 7};

    int min = a[0];
    for(int i = 0; i < 10; i++)
    {
        if(a[i] < min)
        {
            min =a[i];
        }
    }
    printf("%d", min);
    return 0;
}