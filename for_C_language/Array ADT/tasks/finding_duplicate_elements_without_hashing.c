#include <stdio.h>

int main(void)
{
    int array[] = {4, 2, 7, 4, 1, 2, 9, 7, 3, 4};
    int length = 10;

    int count = 0;

    for(int i = 0; i < length; i++)
    {
        for(int j = i + 1; j < length; j++)
        {
            if(array[i] == -1)
            {
                continue;
            }
            if(array[i] == array[j])
            {
                array[j] = -1;
                count++;
            }
        }
        if(count + 1 > 1)
        {
            printf("%d duplicated %d times\n", array[i], count + 1);
            count = 0;
        }
    }

    return 0;
}