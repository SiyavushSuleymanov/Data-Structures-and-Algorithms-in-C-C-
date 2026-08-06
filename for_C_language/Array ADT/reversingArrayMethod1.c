#include <stdio.h>

int main(void)
{

    //this method is done by taking auixialary array
    int arr[5] = {1, 2, 3, 4, 5};
    int auxArray[5] = {0};

    int helperIndex = 0;
    for(int i = 4; i >= 0; i --)
    {
        auxArray[helperIndex] = arr[i];
        helperIndex++;

    }
    for(int i = 0; i < 5; i++)
    {
        printf("%d ", auxArray[i]);
    }
}