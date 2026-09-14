#include <stdio.h>

void merge(int array[], int low, int mid, int high)
{
    int i = low, j = mid + 1, k = low;
    int aux[8];

    while(i <= mid && j <= high)
    {
        if(array[i] < array[j])
        {
            aux[k++] = array[i++];
        }
        else if(array[i] > array[j])
        {
            aux[k++] = array[j++];
        }
        else
        {
            aux[k++] = array[j++];
            aux[k++] = array[i++];
        }
    }
    while(i <= mid)
    {
        aux[k++] = array[i++];
    }
    while(j <= high)
    {
        aux[k++] = array[j++];
    }

    for(int x = low; x <= high; x++)
{
    array[x] = aux[x];
}
}

void mergeSort(int array[], int size)
{
    int l, h, mid;

    int p = 0;
    for(p = 2; p <= size; p*=2)
    {
        for(int i = 0; i + p - 1< size; i+=p)
        {
            l = i;
            h = i + p - 1;
            mid =(h+l)/2;

            merge(array, l, mid, h);
        }
    }

    if(p/2 < size)
    {
        merge(array, 0, p/2 - 1, size - 1);
    }
    
}

int main(void)
{
    int array[8] = {8, 3, 7, 4, 9, 2, 6, 5};
    int size = 8;

    mergeSort(array, size);

    for(int i = 0; i < size; i++)
    {
        printf("%d ", array[i]);
    }
    return 0;
}