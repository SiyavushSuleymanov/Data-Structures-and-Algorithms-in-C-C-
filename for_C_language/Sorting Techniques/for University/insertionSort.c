#include <stdio.h>
#include "display.h"

int main(void)
{
    int array[5] = {5, 2, 4, 6, 1};
    int size = 5;

    int key = 0; //key will be current element we take and want to put in sorted part
    int j = 0;

    for(int i = 1; i < size; i++) //i starts from 1, because array[0] is always sorted (when it stands alone)[sorted | unsorted]
    {
        key = array[i];
        j = i - 1;

        while(j > -1 && array[j] > key) // j > -1 for not getting out of bond error, and keeping loop till some number is less than key
        {
            swap(&array[j+1], &array[j]);
            j--;
        }
        array[j+1] = key;
    }

    display(array, size);
    return 0;
}