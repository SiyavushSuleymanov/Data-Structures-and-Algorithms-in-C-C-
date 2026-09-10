#include <stdio.h>
#include "display1.h"
#include <stdlib.h>

void count_sort(int array[], int max, int min, int size)
{
    int* hash = (int* )calloc(max+1, sizeof(int));
    for(int i = 0; i < size; i++)
    {
        hash[array[i]]++;
    }

    for(int i = 0; i < max+ 1; i++)
    {
        while(hash[i] != 0)
        {
            printf("%d ", i);
            hash[i]--;
            
        }
    }
}

int max(int array[], int size)
{
    int max_= array[0];
    for(int i = 1; i < size; i++)
    {
        if(max_ < array[i])
        {
            max_ = array[i];
        }
    }
    return max_;
}

int min(int array[], int size)
{
    int min_ = array[0];

    for(int i = 1; i < size; i++)
    {
        if(min_ > array[i])
        {
            min_ = array[i];
        }
    }
    return min_;

}

int main(void)
{
    int array[7] = {5, 5, 3, 2, 1, 5, 7};
    int size = 7;

    int maximum = max(array, size);
    int minimum = min(array, size);

    count_sort(array, maximum, minimum, size);



    return 0;
}

