#include <stdio.h>
#include <stdlib.h>

void bubble_Sort(int* , int);
void display(int*, int );
void swap(int*, int* );
void insertion_sort(int*, int);
void selection_sort(int*, int);


void mergeSort(int array[], int left, int mid, int right)
{
    int L[mid - left + 1];
    int R[right - mid];

    for(int i = 0; i < mid - left + 1; i++)
    {
        L[i] = array[left+i];
    }
    for(int i = 0; i < right - mid; i++)
    {
        R[i] = array[mid + 1 + i];
    }

    int i = 0, j = 0;
    int k = left;

    while(i < mid - left + 1 && j < right - mid)
    {
        if(L[i] < R[j])
        {
            array[k++] = L[i++];
        }
        else if(L[i] > R[j])
        {
            array[k++] = R[j++];
        }
        else
        {
            array[k++] = L[i++];
            array[k++] = R[j++];
        }
        
    }
    while (i < mid - left + 1)
    {
        array[k++] = L[i++];
    }
    while(j < right - mid)
    {
        array[k++] = R[j++];
    }
}

void merge(int array[], int left, int right)
{
    if(left <  right)
    {
         int mid = left + (right - left)/2;

         merge(array, left, mid);
         merge(array, mid + 1, right);

         mergeSort(array, left, mid, right);
    }

}

void selection_sort(int* arr, int size)
{
    int min_Index = 0;
    for(int i = 0; i < size - 1; i++)
    {
        min_Index = i;
        for(int j = i; j < size; j++)
        {
            if(arr[min_Index] > arr[j])
            {
                min_Index = j;
            }
        }
        swap(&arr[i], &arr[min_Index]);
        display(arr, size);
    }
}
void display(int arr[], int size)
{
    for(int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void insertion_sort(int arr[], int size)
{
    for(int i = 1; i < size; i++)
    {
        int key = arr[i];
        int j = i - 1;

        while(j > -1 && key < arr[j])
        {
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = key;
        display(arr, size);
    }
}

void swap(int* num1, int* num2)
{

    int temp = *num2;
    *num2 = *num1;
    *num1 = temp;
}
void bubble_Sort(int arr[], int size)
{
    int flag = 0;

    for(int i = 0; i < size - 1; i++)
    {
        for(int j = 0; j < size - i - 1; j++)
        {
            if(arr[j+1] < arr[j])
            {
                swap(&arr[j], &arr[j+1]);
                flag = 1;
            }
        }
        display(arr, size);
        if(!flag)
        {
            printf("Already sorted\n");
            break;
        }
    }
}




int main(void)
{

    int size;
    printf("Enter the size: ");
    scanf("%d", &size);

    //array creation
    int* array = (int* )malloc(sizeof(int)*size);

    for(int i = 0; i < size; i++)
    {
        scanf("%d", &array[i]);
    }


    printf("Sorting techniques: \n1)Bubble Sort\n2)Insertion Sort\n3)Selection Sort\n4)Merge Sort\n5)Quick Sort\n");
    int choice;
    printf("Enter section: ");
    scanf("%d", &choice);

    switch ((choice))
    {
    case 1 :
    bubble_Sort(array, size);
    display(array, size);
    break;
    
    case 2:
    insertion_sort(array, size);
    display(array, size);
    break;

    case 3:
    selection_sort(array, size);
    display(array, size);
    break;

    case 4:
    merge(array, 0, size -1);
    display(array, size);
    break;

    default:
        break;
    }

    return 0;
}