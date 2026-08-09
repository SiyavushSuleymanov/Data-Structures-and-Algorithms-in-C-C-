#include <stdio.h>
#include <stdlib.h>
int main(void)
{

    int array[] = {4, 2, 7, 4, 1, 2, 9, 7, 3, 4};
    int length = 10;

    int max = array[0];
    for(int i = 0; i < length; i++)
    {
        if(array[i] > max)
        {
            max = array[i];
        }
    }

    if(length < max)
    {
        int* hash = calloc(max, sizeof(int));
        for(int i = 0; i < length; i++)
        {
            hash[array[i]]++;
        }
        for(int i = 0; i < max; i++)
        {
            if (hash[i] > 1)
            {
                printf("%d duplciated %d times\n", i, hash[i]);
            }
        }
    }
    else
    {
        int* hash = calloc(length, sizeof(int));
        for(int i = 0; i < length; i++)
        {
            hash[array[i]]++;
        }
        
        for(int i = 0; i < max; i++)
        {
            if (hash[i] > 1)
            {
                printf("%d duplciated %d times\n", i, hash[i]);
            }
        }
    }
    return 0;
}