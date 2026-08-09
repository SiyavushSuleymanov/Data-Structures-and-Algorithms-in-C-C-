#include <stdio.h>
#include <stdlib.h>

int main(void)
{

    int array1[5] = {5, 2, 3, 3, 1};
    int array2[6] = {8, 3, 4, 2, 5, 6};

    int length1 = 5;
    int length2 = 6;

    int* intersection = NULL;
    int index = 0;

    int checking = 0;
    for(int i = 0; i < length1; i++)
    {
        checking = 0;
        for(int j = 0; j < i; j++)
        {
            if(array1[i] == array1[j])
            {
                checking = 1;
                break;
            }
        }
        if(checking == 0)
        {
            for(int j = 0; j < length2; j++)
            {
                if(array1[i] == array2[j])
                {
                    int*temp = realloc(intersection, sizeof(int)*(index + 1));
                    if(temp == NULL)
                    {
                        return 1;
                    }
                    intersection = temp;
                    intersection[index++] = array1[i];
                    break;
                }
            }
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