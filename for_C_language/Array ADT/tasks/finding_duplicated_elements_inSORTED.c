#include <stdio.h>

int main(void)
{
    int array[] = {1, 2, 2, 3, 4, 4, 4, 5, 6, 6};
    int length = 10;

    int count = 1;


    for(int i = 0; i < length; i++)
    {
        if(i == length - 1)
        {
            if(count != 1)
        {
            printf("%d duplicated %d times\n", array[i], count);
            count = 1;
            
        }
        break;
        }
        
        if(array[i] == array[i+1])
        {
            count++;
        }
        else if(count != 1)
        {
            printf("%d duplicated %d times\n", array[i], count);
            count = 1;
        }
    }
    return 0;
}