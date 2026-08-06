#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int array1[5] = {1, 2, 3, 3, 5};
    int array2[6] = {2, 3, 4, 5, 6, 8};

    int length1 = 5;
    int length2 = 6;

    int* intersection = NULL;
    int index = 0;
    int value = 0;

    int i = 0, j = 0;

    while(i < length1 && j < length2)
    {
        if(array1[i] < array2[j])
        {
            i++;
        }
        else if(array1[i] > array2[j])
        {
            j++;
        }
        else
        {
            value = array1[i];
            if(index == 0 || intersection[index - 1] != array1[i])
            {
            int* temp = realloc(intersection, sizeof(int)*(index+1));
            if(temp == NULL)
            {
                return 1;
            }
            intersection = temp;
            intersection[index++] = value;
            }
            i++;
            j++;
        }
    }

    printf("[ ");
    for(int i = 0; i < index; i++)
    {
        printf("%d ", intersection[i]);
    }
    printf("]");

    free(intersection);
    return 0;
}