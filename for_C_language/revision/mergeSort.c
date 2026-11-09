#include <stdio.h>

void merge(int array[], int temp[], int left, int mid, int right)
{
    int i = left;
    int j =  mid + 1;
    int k = right;

    int index = left;

    while(i <= mid && j <= right)
    {
        if(array[i] > array[j])
        {
            temp[index++] = array[j++];
        }
        else
        {
            temp[index++] = array[i++];
        }
    }
    while(i <= mid)
    {
        temp[index++] = array[i++];
    }
    while(j <= right)
    {
        temp[index++] = array[j++];
    }
    for(int m = left; m < index; m++)
    {
        array[m] = temp[m];
    }
}

void mergeSort(int array[], int temp[], int left, int right)
{
    if(left >= right)
    {
        return;
    }
    int mid = left + (right - left)/2;
    mergeSort(array, temp, left, mid);
    mergeSort(array, temp, mid+1, right);
    merge(array, temp, left, mid, right);
}

int main(void)
{
    int array[5] = {7, 3, 8, 0, 1};
    int size = 5;
    int temp[5] = {0};

    mergeSort(array, temp, 0, size-1);

    for(int i = 0; i < size; i++)
    {
        printf("%d ", array[i]);
    }

    return 0;
}