#include <stdio.h>
#include "display1.h"

int partition(int array[], int low, int high)
{

    int pivot = array[low];
    int i = low + 1, j = high;
  
    while(1)
    {
        while(i <= high && array[i] <= pivot ) //key point is you must write i <= high first (left side of &&)
        {
            i++;
        }
        while(array[j] > pivot && j > low)
        {
            j--;
        }

         if(i >= j)
        {
            break;
        }

        swap(&array[i], &array[j]);
    }
    swap(&array[low], &array[j]);
    return j;
}

void quickSort(int array[], int low, int high)
{
    if(low < high)
    {

        int pivot_index = partition(array, low, high);

        quickSort(array, low, pivot_index -1);
        quickSort(array, pivot_index+1, high);


    }
}


int main(void)
{
    int array[5] = {5, 4, 3, 2, 1};
    int size = 5;
    int low = 0, high = size-1;
    quickSort(array, low, high);
    display(array, size);
    return 0;
}