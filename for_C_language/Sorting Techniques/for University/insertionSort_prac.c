#include <stdio.h>

int main(void)
{
    int size = 5;
    int array[5] = {5, 2, 1, 4, 5};

    for(int i = 1; i < size; i++)
    {
        int key = array[i];
        int j = i - 1;
        while( j> -1 && array[j] > key)
        {
            array[j+1] = array[j];
            j--;
        }
        array[j+1] = key;


    }

    for(int i = 0; i < size; i++)
    {
        printf("%d ", array[i]);
    }
    return 0;
}