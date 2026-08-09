#include <stdio.h>
#include <stdlib.h>

//also we can apply hashing methods for array contains duplicated elements

int maximum(int array[], int lenght)
{
    int max = 0;
    for(int i = 0; i < lenght; i++)
    {
        if(max < array[i])
        {
            max = array[i];
        }
    }
    return max;

}

int main(void)
{
    int array[] = {6, 3, 8, 10, 16, 7, 5, 2 ,9, 14};
    int length = 10;
    int sum = 10;

    int max = maximum(array, length);

    int val = 0;
    if(max > length)
    {
        int* hash = calloc(max, sizeof(int));
        for(int i = 0; i < length; i++)
        {
            if(hash[sum - array[i]] == 0)
            {
                hash[array[i]]++;
            }
            else if(hash[sum - array[i]] == 1)
            {
                hash[sum - array[i]]++;
            }
            else
            {
                continue;
            }
            
        }

        for(int i = 0; i < max; i++)
        {
            if(hash[i] == 2)
            {
                printf("%d and %d\n", i , sum - i);
            }
        }
    }
    else
    {
        int* hash = calloc(length, sizeof(int));
        for(int i = 0; i < length; i++)
        {
            if(hash[sum - array[i]] == 0)
            {
                hash[array[i]]++;
            }
            else if(hash[sum - array[i]] == 1)
            {
                hash[sum - array[i]]++;
            }
            else
            {
                continue;
            }
        }

        for(int i = 0; i < length; i++)
        {
            if(hash[i] == 2)
            {
                printf("%d and %d\n", i , sum - i);
            }
        }
    }




}