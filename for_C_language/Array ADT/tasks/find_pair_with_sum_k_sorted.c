#include <stdio.h>

int main(void)
{
    int array[] = {1, 3, 4, 5, 6, 8 , 9, 10, 12, 14};
    int length = 10;
    int sum = 10;

    int  i = 0, j = length - 1;
    while(j > i) //or we can write for(int i = 0, j = length - 1; i < j; keep it blank, because increment operations are done due to conditions)
    {
        if(array[i] + array[j] > sum)
        {
            j --;

        }
        else if(array[i] + array[j] < sum)
        {
            i++;
        }
        else
        {
            printf("%d and %d\n", array[i], array[j]);
            i++;
            j--;
        }
    }
    return 0;
}