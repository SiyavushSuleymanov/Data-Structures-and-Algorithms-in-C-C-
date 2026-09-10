#include <stdio.h>
#include "display1.h"

int main(void)
{
    int array[5] = {5, 1, 4, 2, 8};
    int size = 5;

    int min_index = 0;

    for(int i = 0; i < size -1; i++)
    {
        min_index = i;
        for(int j = i+1; j < size; j++)
        {
            if(array[min_index] > array[j])
            {
                min_index = j;
            }
        }
        swap(&array[i], &array[min_index]);
    }

    display(array, size);
    return 0;
}