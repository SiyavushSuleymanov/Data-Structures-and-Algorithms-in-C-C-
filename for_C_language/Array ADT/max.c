#include <stdio.h>

int main(void)
{
    int A[5] = {1, 10, 3, 0, 2};
    int max = A[0];


    for(int i = 0; i < 5; i++)
    {
        if(A[i] > max)
        {
            max = A[i];
        }
    }

    printf("%d", max);
    return 0;
}