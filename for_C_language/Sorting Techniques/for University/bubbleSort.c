#include <stdio.h>

void swap(int* num1, int* num2)
{
    int temp = *num1;
    *num1 = *num2;
    *num2 = temp;
}

void display(int arr[], int size)
{
    printf("[ ");
    for(int i = 0; i < size-1; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("%d ]\n", arr[size-1]);

} 
int main(void)
{
    int array[5] = {5, 1, 4, 2, 8};
    int size = 5;

    int flag = 0; // for checking is adaptive?
    int temp = 0; //for swap

    for(int i = 0; i < size - 1; i++)
    {
        for(int j = 0; j < size - 1 - i; j++)
        {
            if(array[j] > array[j+1])
            {
                swap(&array[j], &array[j+1]);
                flag = 1;
            }
        }
            display(array, size);
        if (flag == 0)
        {
            printf("Adaptive\n");
            return 0;
        }
    }



    return 0;
}