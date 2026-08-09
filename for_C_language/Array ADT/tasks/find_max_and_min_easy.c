#include <stdio.h>

int main(void)
{
    int array[] = {6, 3, 8, 10, 16, 7, 5, 2 ,9, 14};
    int length = 10;

    int max = array[0], min = array[0];

    for(int i = 0; i < length; i++)
    {
        if(max < array[i])
        {
            max = array[i];
            continue;
        }
        else if(array[i] < min)
        {
            min = array[i];
            continue;
        }
    }
    printf("max %d and min %d\n", max, min);
    return 0;
}