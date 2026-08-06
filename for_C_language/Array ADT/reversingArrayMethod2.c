#include <stdio.h>

int main(void)
{
     int aux = 0;
     int array[5] = {1, 2, 3, 4, 5};
     

     for(int i = 0; i < 5/2; i++)
    {
        aux = array[i];
        array[i] = array[4 - i];
        array[4 - i] = aux;
    } 
    for(int i = 0; i < 5; i++)
    {printf("%d ", array[i]);}
    return 0;
}