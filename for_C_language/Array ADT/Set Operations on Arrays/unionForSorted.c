#include <stdio.h>
#include <stdlib.h>


int main(void)
{
    int array1[5] = {1, 2, 2, 3, 5};
    int array2[6] = {2, 3, 4, 5, 5, 8};

    int value = 0;

    int length1 = 5;
    int length2 = 6;

    int *unionA = NULL;
    int i = 0, j = 0, k = 0;

    while(i < length1 && j < length2)
    {
        if(array1[i] < array2[j])
        {
            int* temp = realloc(unionA, sizeof(int)*(k+1));
            if(temp == NULL)
            {
                return 1;
            }
            unionA = temp;
            value = array1[i++];
            
            
        }
        else if(array1[i] > array2[j])
        {
            int* temp = realloc(unionA, sizeof(int)*(k+1));
            if(temp == NULL)
            {
                return 1;
            }
            unionA = temp;
            value = array2[j++];
        }
        else
        {
            value = array1[i++];
            j++;
        }

        if(k == 0 || unionA[k - 1] != value)
        {
            unionA[k++] = value;
        }
    }
    for(; i < length1; i++)
    {
            int* temp = realloc(unionA, sizeof(int)*(k+1));
            if(temp == NULL)
            {
                return 1;
            }
            unionA = temp;
            if(k == 0 || unionA[k - 1] != array1[i])
            {
                unionA[k++] = array1[i];
            }

    }
    for(; j < length2; j++)
    {
            int* temp = realloc(unionA, sizeof(int)*(k+1));
            if(temp == NULL)
            {
                return 1;
            }
            unionA = temp;
            if(k == 0 || unionA[k - 1] != array2[j])
            {
                unionA[k++] = array2[j];
            }

    }

    printf("[ ");
    for(int i = 0; i < k; i++)
    {
        printf("%d ", unionA[i]);
    }
    printf("]");

    free(unionA);
    return 0;
}