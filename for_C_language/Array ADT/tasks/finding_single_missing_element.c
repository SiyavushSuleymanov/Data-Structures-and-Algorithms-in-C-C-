#include <stdio.h>

int main(void)
{
    int array[9] = {1, 2, 3, 4, 5, 6, 7, 9, 10};
    int sum = 0;
    int n = array[8];
    for(int i = 0; i < 9; i++)
    {
        sum += array[i];
    }
    printf("Missing element is %d\n", n*(n + 1)/2 - sum);



    //let's assume that array does not start from 1
    int array1[10] = {6, 7, 8, 9, 10, 11, 12, 13, 15, 16};
    //first way
    int first = 6;
    int last = 16;
    int dif = 1;
    int sum1 = 0;
    for(int i = 0; i < 10; i++)
    {
        sum1 += array1[i];
    }
    printf("Missing element is %d\n", (2*first + dif*(10))/2*11 - sum1 );

    for(int i = 0; i < 10; i++)
    {
        if(array1[i] - i != 6)
        {
            printf("Missing element is %d", i + 6);
            break;
        }
    }

    //second method on that array
    return 0;

}
