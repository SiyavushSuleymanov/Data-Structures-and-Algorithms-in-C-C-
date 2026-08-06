#include <stdio.h>
#include <stdlib.h>


int main(void)
{
    int array1[5] = {5, 2, 3, 3, 1};
    int array2[6] = {8, 3, 4, 2, 5, 6};

    int length1 = 5;
    int length2 = 6;

    int *difference = NULL; // difference for A/B
    int index = 0;

    int checking = 0;
    int checking1 = 0;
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
            checking1 = 0;
            for(int j = 0; j < length2; j++)
            {
                
                if(array1[i] == array2[j])
                {
                    checking1 = 1;
                }
            }
            if(checking1 == 0)
            {
                int *temp = realloc(difference, sizeof(int)*(index+1));
                if(temp == NULL)
                {
                    return 1;
                }
                difference = temp;
                difference[index++] = array1[i];
            }
        }
    }

    printf("[ ");
    for(int i = 0; i < index; i++)
    {
        printf("%d ",difference[i]);

    }
    printf("]");

    return 0;
}