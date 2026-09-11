#include <stdio.h>
#include "display1.h"
#include <stdbool.h>


int main(void)
{
    int array[5] = {5, 4, 3, 2, 1};
    int size = 5;

    bool sorted  = false;

    while(!sorted)
    {
        sorted  = true;
        for(int i =0; i < size - 1; i++)
        {
            if(array[i] > array[i+1])
            {
                swap(&array[i], &array[i+1]);
                sorted = false;
            }
        }
    }
    display(array, size);
    
}