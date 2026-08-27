#include <stdio.h>

void insertionSort(int arr[], int size){
    for(int i = 1; i < size; i++)
    {
        int key = arr[i];
        int j = i - 1;

        while(j > -1 && arr[j] > key)
        {
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = key;
    }
}

int main(void)
{
    int array[5] = {8, 5, 7, 3, 2};
    int size = 5;

    insertionSort(array, size);

    for(int i = 0; i < size; i++)
    {
        printf("%d ", array[i]);
    }
    return 0;
}