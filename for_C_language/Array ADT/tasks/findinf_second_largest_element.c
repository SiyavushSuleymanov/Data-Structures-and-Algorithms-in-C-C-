#include <stdio.h>

int main(void)
{
    int array[] = {1, 4, 6, 10, 9, 3};
    int max1 = array[0], max = 0;
    for(int i = 0; i < 6; i++)
    {
        if(max1 < array[i])
        {
            max1 = array[i];
        }
        if(max < array[i] && array[i] != max1)
        {
            max = array[i];
        }
    }
    printf("first %d second %d\n", max1, max);
    return 0;
}