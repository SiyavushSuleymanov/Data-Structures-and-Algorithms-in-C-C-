#include <stdio.h>
#include "display.h"

int main(void)
{
    int array[5] = {5, 2, 4, 6, 1};
    int size = 5;

    int key = 0;
    int j = 0;

    for(int i = 1; i < size; i++)
    {
        key = array[i];
        j = i - 1;

        while(j > -1 && array[j] > key)
        {
            swap(&array[j+1], &array[j]);
            j--;
        }
        array[j+1] = key;
    }

    display(array, size);
    return 0;
}