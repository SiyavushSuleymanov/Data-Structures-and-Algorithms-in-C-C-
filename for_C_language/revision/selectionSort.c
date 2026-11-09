#include <stdio.h>

int main(void)
{
    int array[5] = {4, 1, 0, 2, 3};
    int size = 5;
    for(int i = 0; i < size - 1; i++)
    {
        int min = i;;
        int temp = 0;
        for(int j = i; j < size; j++)
        {
            if(array[j] < array[min])
            {
                min = j;
            }
        }
        temp = array[i];
        array[i] = array[min];
        array[min] = temp;
        
        for(int k = 0; k < size; k++)
        {
            printf("%d ", array[k]);
            
        }
        printf("\n");
    }
    return 0;

}