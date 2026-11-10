#include <stdio.h>

void display(int array[], int size)
{
    for(int i = 0; i < size; i++)
    {
        printf("%d ", array[i]);
    }
    printf("\n");
}

void swap(int* a, int* b)
{
    int temp = *b;
    *b = *a;
    *a = temp;
}

void bubbleSort(int array[], int size)
{
    for(int i = 0; i < size - 1; i++)
    {
        for(int j = 0; j < size - 1 - i; j++)
        {
            if(array[j] > array[j+1])
            {
                swap(&array[j], &array[j+1]);
            }
        }
    }
}

void selectionSort(int array[], int size)
{
    for(int i = 0; i < size - 1; i++)
    {
        int min_index = i;
        for(int j = i; j < size; j++)
        {
            if(array[min_index] > array[j])
            {
                min_index = j;

            }
        }
        swap(&array[i], &array[min_index]);
    }
}

void insertionSort(int array[], int size)
{
    for(int i = 1; i < size; i++)
    {
        for(int j = i; j >= 1; j--)
        {
            if(array[j] < array[j-1])
            {
                swap(&array[j], &array[j-1]);
            }
            else
            {
                break;
            }
        }
    }
}

void merge(int array[], int temp[], int left, int mid, int right)
{
    int i = left;
    int j = mid + 1;
    int k = left;

    while(i <= mid && j <= right)
    {
        if(array[i] < array[j])
        {
            temp[k++] = array[i++];
        }
        else
        {
            temp[k++] = array[j++];
        }
    }

    while(i <= mid)
    {
        temp[k++] = array[i++];
    }
    while(j <= right)
    {
        temp[k++] = array[j++];
    }
    for(int i = left; i < k; i++)
    {
        array[i] = temp[i];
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

int partition(int array[], int left, int right)
{
    int pivot = array[right];

    int i = left;
    for(int j = left; j < right; j++)
    {
        if(array[j] < pivot)
        {
            swap(&array[i], &array[j]);
            i++;
        }
    }
    swap(&array[i], &array[right]);
    return i;
}

void quickSort(int array[], int left, int right)
{
    if(left >= right)
    {
        return;
    }
    int pivot = partition(array, left, right);

    quickSort(array, left, pivot-1);
    quickSort(array, pivot+1, right);

}

int main(void)
{
    printf("1.Bubble sort\n2.Selection sort\n3.Insertion sort \n4.Merge sort\n5.Quick sort\n");
    int menu;
    printf("Choose one sorting technique: ");
    scanf("%d", &menu);
    printf("Your array is: \n");
    int array[5] = {5, 3, 9, 1, 7};
    int size = 5;
    display(array, size);

    switch(menu)
    {
        case 1:
        int array[5] = {5, 3, 9, 1, 7};
        int size = 5;
        bubbleSort(array, size);
        display(array, size);
        break;
        case 2: 
        int array1[5] = {5, 3, 9, 1, 7};
        int size1 = 5;
        selectionSort(array1, size1);
        display(array1, size1);
        break;
        case 3: 
        int array2[5] = {5, 3, 9, 1, 7};
        int size2= 5;
        insertionSort(array2, size2);
        display(array2, size2);
        break;

        case 4:
        int array3[5] = {5, 3, 9, 1, 7};
        int size3= 5;
        int temp[5] = {0};
        mergeSort(array3, temp, 0, 4);
        display(array3, size3);
        break;

        case 5:
        int array4[5] = {5, 3, 9, 1, 7};
        int size4 = 5;
        quickSort(array4, 0, 4);
        display(array4, size4);
        break;

        default:
        printf("No appropriate menu\n");
        break;
    }
    return 0;
}