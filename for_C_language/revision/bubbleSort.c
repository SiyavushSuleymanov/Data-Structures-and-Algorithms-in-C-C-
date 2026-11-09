#include <stdio.h>

void swap(int* a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(void)
{
    int array[5] = {7, 3, 8, 0, 1};
    int size = 5;
    for(int i = 0; i < size - 1; i++)
    {
        for(int j = 0; j < size - 1 - i; j++)
        {
            if(array[j] > array[j+1])
            {
                swap(&array[j], &array[j+1]);
            }
        }
        for(int k = 0; k < size; k++)
        {
            printf("%d ", array[k]);
        }
        printf("\n");
    }
    return 0;
}