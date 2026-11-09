#include <stdio.h>

void swap(int* a,int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int partition(int array[], int left, int right)
{
    int pivot = array[right];

    int j = left;
    for(int i = left; i < right; i++)
    {
        if(array[i] < pivot){
            swap(&array[i], &array[j]);
            j++;
        }
    }
    swap(&array[j], &array[right]);
    return j;
}

void quickSort(int array[], int left, int right)
{
    if(left >= right)
    {
        return;
    }

    int p = partition(array, left, right);

    quickSort(array, left, p - 1);
    quickSort(array, p + 1, right);
}
int main(void)
{
    int array[5] = {7, 3, 8, 0, 1};
    int size = 5;

    quickSort(array, 0, size-1);

    for(int i = 0 ; i < size; i++)
    {
        printf("%d ", array[i]);
    }


    return 0;
}