#include <stdio.h>
#include "display.h"

int partition(int array[], int low, int high)
{
    int pivot = array[low];
    
    int i = low +1, j = high;

    while(1)
    {
        while(i <= high && array[i] <= pivot)
        {
            i++;
        }
        while(j > low & array[j] > pivot)
        {
            j--;
        }
        if(i >= j)
        {
            break;
        }

        swap(&array[j], &array[i]);
    }

    swap(&array[low], &array[j]);

    return j;
}

void quick_sort(int array[], int low, int high)
{
    int pivot_index = partition(array, low, high);

    quick_sort(array, low, pivot_index - 1);
    quick_sort(array, pivot_index + 1, high);
}

int main(void)
{
    int array[5] = {5, 4, 3, 2, 1};
    int size = 5;

    int low = 0, high = size -1;

    quick_sort(array, low, high);
    display(array, size);
    return 0;
}