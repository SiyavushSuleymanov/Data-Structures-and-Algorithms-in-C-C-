#include <stdio.h>
void quickSort(int*, int, int, int);

void swap(int* num, int* num2)
{
    int temp = *num;
    *num = *num2;
    *num2 = temp;
}

int partition(int array[], int low, int high)
{
    int pivot = array[low];
    int i = low + 1, j = high;


    while(1)
    {
    while(i <= high && array[i] <= pivot)
    {
        i++;
    }
    while(j > low && array[j] > pivot)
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

void quickSort(int array[], int low, int high, int size)
{
    int pivot_index = partition(array, low, high);

    quickSort(array, low, pivot_index+1, size);
    quickSort(array, pivot_index, high, size);
}
int main(void)
{
    int array[5] = {8, 0, 34, 5, 23};
    int size = 0;

    int low = 0, high = size - 1;

    quickSort(array,low, high, size);

    for(int i = 0; i < size; i++)
    {
        printf("%d ", array[i]);
    }


    return 0 ;
}