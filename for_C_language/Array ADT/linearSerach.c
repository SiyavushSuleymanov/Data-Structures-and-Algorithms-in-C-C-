#include <stdio.h>


typedef struct Array
{

    int size;
    int length;
    int arrray[10];

}Array;

int linearSearch(Array array1, int wantedNumber)
{
    for(int i = 0; i < array1.length; i++)
    {
        if(array1.arrray[i] == wantedNumber)
        {
            return i;
        }
    }
    return -1;


}

int main(void)
{
    Array array1 = {10, 5, {1, 2, 3, 4, 5}};
    

    if(linearSearch(array1,5) == -1)
    {
        printf("Not found\n");
    }
    else
    {
        printf("at index is %d\n", linearSearch(array1, 5));
    }

    return 0;
}