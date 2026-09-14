#include <stdio.h>


void mergeSort(int arr[], int left, int mid, int right)
{
    int size1 = mid - left + 1;
    int size2 = right - mid;


    int half1[size1];
    int half2[size2];

    for(int i = 0; i < size1; i++)
    {
        half1[i] = arr[left + i];
    }

    for(int i = 0; i < size2; i++)
    {
        half2[i] = arr[mid+i+1];
    }

    int index_for_right = 0;
    int index_for_left = 0;

    int k = left;

    while(index_for_left <size1 && index_for_right < size2)
    {
        if(half1[index_for_left] > half2[index_for_right])
        {
            arr[k++] = half2[index_for_right++];
        }
        else if(half1[index_for_left] < half2[index_for_right])
        {
            arr[k++] = half1[index_for_left++];
        }
        else
        {
            arr[k++] = half1[index_for_left++];
            arr[k++] = half2[index_for_right++];
        }
    }

    while(index_for_right < size1)
    {
        arr[k++] = half2[index_for_right++];
    }
    while(index_for_left < size2)
    {
        arr[k++] = half1[index_for_left++];
    }
}

void divide(int arr[], int left, int right)
{
    if(left >= right)
    {
        return;
    }
    int mid = left + (right - left)/2;

    divide(arr, left, mid);

    divide(arr, mid + 1, right);

    mergeSort(arr, left, mid, right);
    
}



int main(void)
{
    int array[8] = {5, 1, 3, 7, 0, 8, 2, 4};
    int size = 8;

    int r = size - 1;
    int l = 0;

    divide(array, l, r);


    for(int i = 0; i < size; i++)
    {
        printf("%d ", array[i]);
    }

    return 0;
}