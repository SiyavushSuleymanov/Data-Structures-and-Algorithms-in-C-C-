#include <stdio.h>

int factorial(int n)
{
    if (n > 1)
    {
        return n * factorial(n-1);

    }
    return 1;
}

float HornersLawForTS(int number, int n)
{
    static int count = 1;
    int current = 0;
    
    if (count <= n)
    {
        current = count;
        count++;
        return 1 + (float)number/current *(HornersLawForTS(number, n));
    }
    count = 0;
    return 1;
    
}

int main(void)
{
    printf("%.2f", HornersLawForTS(1, 10));

    return 0;
}