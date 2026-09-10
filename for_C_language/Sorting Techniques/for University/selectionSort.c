#include <stdio.h>
#include "display.h"

int main(void)
{
    int array[5] = {5, 4, 3, 2, 1};
    int size = 5;

    int minIndex = 0;

    for(int i = 0; i < size-1; i++)
    {
        minIndex = i;
        for(int j = i+1; j < size; j++)
        {
            if(array[minIndex] >array[j])
            {
                minIndex = j;
            }
        }
        swap(&array[i], &array[minIndex]);
    }

    display(array, size);
    return 0;
}