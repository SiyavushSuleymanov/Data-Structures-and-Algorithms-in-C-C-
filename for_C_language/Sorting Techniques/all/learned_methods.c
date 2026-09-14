#include <stdio.h>
#include <stdlib.h>

void bubble_Sort(int* , int);
void display(int*, int );
void swap(int*, int* );
void insertion_sort(int*, int);
void selection_sort(int*, int);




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
    }
}
void display(int arr[], int size)
{
    for(int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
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


    printf("Sorting techniques: \n1)Bubble Sort\n2)Insertion Sort\n3)Selection Sort\n4)Merge Sort\n");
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

    case 3:
    selection_sort(array, size);
    display(array, size);
    default:
        break;
    }

    return 0;
}