#include <stdio.h>
#include <stdlib.h>

typedef struct Array
{
    int length;
    int size;
    int* array;
}Array;

int main(void)
{

    //note: for merging arrays, both must be sorted
    Array array1;
    array1.length = 5;
    array1.array = malloc(sizeof(int)*array1.length);

    Array array2;
    array2.length = 5;
    array2.array = malloc(sizeof(int)*array2.length);

    int values1[] = {1, 3, 5, 7, 9};
    int values2[] = {2, 4, 6, 8, 10};

    for (int i = 0; i < array1.length; i++)
    {
        array1.array[i] = values1[i];
        array2.array[i] = values2[i];
    }

    int* merg = malloc(sizeof(int)*10);

    int i = 0, j = 0, k = 0;

    while(i < array1.length && j < array2.length)
    {
        if(array1.array[i] < array2.array[j])
        {
            merg[k++] = array1.array[i++];
        }
        else if(array1.array[i] > array2.array[j])
        {
            merg[k++] = array2.array[j++];
        }
        else
        {
            merg[k++] = array1.array[i++];
            merg[k++] = array2.array[j++];
        }
    }

    for( ; i < array1.length; i++)
    {
        merg[k++] = array1.array[i];
    }
    for(; j < array2.length; j++)
    {
        merg[k++] = array2.array[j];
    }


    printf("[ ");
    for(int l = 0; l < array1.length + array2.length; l++)
    {
        printf("%d ", merg[l]);   
    }
    printf("]");



    free(array1.array);
    free(array2.array);
    free(merg);
    
    return 0;
}