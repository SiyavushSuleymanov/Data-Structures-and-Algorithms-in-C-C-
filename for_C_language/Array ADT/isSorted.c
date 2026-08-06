#include <stdio.h>

int main(void)
{
    int array[6] = {1, 2, 2, 4, 6, 11};

    for(int i = 0; i < 5; i++)
    {
        if(array[i] <= array[i+1])
        {
            continue;
        }
        else
        {
            printf("Not sorted\n");
            break;
        }
    }
    return 0;
}