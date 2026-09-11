#include <stdio.h>
#include "display1.h"

void selectionSort(int array[], int size)
{
    int min_index;
    for(int i = 0; i < size-1; i++)
    {
        min_index = i;
        for(int j = i + 1; j < size; j++)
        {
            if(array[min_index] > array[j])
            {
                min_index = j;
            }

        }
        swap(&array[i], &array[min_index]);
    }
    display(array, size);
}

int main(void)
{
    int array[5] = {5, 34, 3, 1, 6};
    int size = 5;

    selectionSort(array, size);

    return 0;
}