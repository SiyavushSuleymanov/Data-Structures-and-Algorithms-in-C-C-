#include <stdio.h>

//all elements are unique in the array
int main(void)
{
    int array[] = {6, 3, 8, 10, 16, 7, 5, 2 ,9, 14};
    int length = 10;
    int sum = 10;

    for(int i = 0; i < length; i++)
    {
        for(int j = i + 1; j < length; j++)
        {
            if(sum - array[i] < 0)
            {
                break;
            }
            if (sum - array[i] == array[j])
            {
                printf("%d and %d\n", array[i], array[j]);
                break;
            }
        }
    }
    return 0;
}