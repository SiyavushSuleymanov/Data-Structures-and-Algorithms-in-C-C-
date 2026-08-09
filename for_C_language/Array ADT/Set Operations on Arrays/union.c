#include <stdio.h>
#include <stdlib.h>


int main(void)
{
    int array[5] = {1, 2, 3, 4, 5};
    int array1[5] = {4, 6, 7, 3, 5};

    int length1 = 5;
    int length2 = 5;
    

    int *unionA = malloc(sizeof(int)*0);
    int index = 0;
    
   for (int i = 0; i < length1; i++)
    {
    int checking = 0;

    for (int j = 0; j < index; j++)
    {
        if (array[i] == unionA[j])
        {
            checking = 1;
            break;
        }
    }
        if(checking == 0)
        {
            unionA = realloc(unionA, sizeof(int)*(index + 1));
            unionA[index++] = array[i];
        }
    }

    for(int i = 0; i < length2; i++)
    {
        int checking = 0;
        for(int j = 0; j < index; j++)
        {
            if(array1[i] == unionA[j])
            {
                checking = 1;
            }
        }
        if(checking == 0)
        {
            unionA = realloc(unionA, sizeof(int)*(index + 1)); //this is not the best resizing method - each time O(n), but it is for only example
            unionA[index++] = array1[i];
        }
    }


    printf("[ ");
    for(int i = 0; i < index; i++)
    {
        printf("%d ", unionA[i]);
    }
    printf("]");

    
    free(unionA);
return 0;
}