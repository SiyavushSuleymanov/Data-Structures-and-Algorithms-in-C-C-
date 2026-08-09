#include <stdio.h>


int main(void)
{
    int array[11] = {6, 7, 8, 9, 11, 12, 15, 16, 17, 18, 19};

    int dif = array[0] - 0;
    for(int i = 0; i < 11; i++)
    {
        while(dif < array[i] - i)
        {
            printf("Missing element is %d\n", i + dif);
            dif++;
        }
    }
    return 0;
}