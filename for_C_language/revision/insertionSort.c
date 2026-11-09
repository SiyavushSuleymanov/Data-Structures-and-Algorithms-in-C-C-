#include <stdio.h>

void swap(int* a, int* b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(void)
{
    int array[5] = {7, 3, 8, 0, 1};
    int size = 5;

    for(int i = 1; i < size; i++) //first number is already sorted
    {
        for(int j = i; j >= 1; j--)
        {
            if(array[j-1] > array[j])
            {
                swap(&array[j-1], &array[j]);
            }
            else
            {
                break;;
            }
        }
        for(int k = 0 ; k < size; k++)
        {
            printf("%d ", array[k]);
        }
        printf("\n");
    }
    return 0;
}