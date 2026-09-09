#include <stdio.h>

int main(void)
{

    int array[5] = {8, 5, 7, 3, 2};
    int n = 5;

    
    int temp = 0;
    int flag = 0; //for checking adaptive array

    for(int i = 0; i < n - 1; i++)
    {
        for(int j = 0; j < n - 1 - i; j++) //-1 for not getting an error out of boundaries
        //-i because of every time, maximum will be at the end of list, so no need to check it
        {
            if(array[j] > array[j + 1]) //it shows it is stable, beacuse there is no = symbol here
            {
                temp = array[j + 1];
                array[j + 1] = array[j];
                array[j] = temp;
                flag = 1;
            } 
        }
        if(flag == 0) //list is already sorted(?)
        {
            printf("Adaptive\n");
            break;
        }
    }

    for(int i = 0; i < n; i++)
    {
        printf("%d ", array[i]);

    }
    return 0;
}