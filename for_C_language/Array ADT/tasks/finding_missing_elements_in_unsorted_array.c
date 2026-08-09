#include <stdio.h>

int main(void)
{
    int array[10] = {3, 7, 4, 9, 12, 6, 1, 11, 2, 10};
    int length = 10;

    //finding max
    int max = array[0];
    for(int i = 0; i < length; i++)
    {
        if(max < array[i])
        {
            max = array[i];
        }
    }

    //now create an array n the size of max + 1
    int hash[max + 1];
    for(int i = 0; i < max + 1; i++)
    {
        hash[i] = 0; //in VLA, we can not initialize all zero(s)
    }

    for(int i = 0; i < length; i++)
    {
        if(hash[array[i]] == 0)
        {
            hash[array[i]] = 1;
        }
    }

    for(int i = 0; i < max + 1; i++)
    {
        if(hash[i] == 0){
        printf("Missing element is %d\n", i);
        }
    }
    return 0;
}