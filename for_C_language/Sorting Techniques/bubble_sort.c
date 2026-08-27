#include <stdio.h>

int main(void)
{

    int array[5] = {8, 5, 7, 3, 2};
    int n = 5;

    int temp = 0;

    for(int i = 0; i < n - 1; i++)
    {
        for(int j = 0; j < n - 1 - i; j++)
        {
            if(array[j] > array[j + 1])
            {
                temp = array[j + 1];
                array[j + 1] = array[j];
                array[j] = temp;
            } 
        }
    }

    for(int i = 0; i < n; i++)
    {
        printf("%d ", array[i]);

    }
    return 0;
}