#include <stdio.h>

int main(void)
{
    int array[10] = {-3, 5, -2, 9, 10, 4, -3, 4, -1, 2};
    int minus = 0;
    int plus = 9;
    int aux = 0;
    while (minus < plus && array[minus] < 0)
{
    minus++;
}

while (minus < plus && array[plus] >= 0)
{
    plus--;
}
        aux = array[plus];
        array[plus] = array[minus];
        array[minus] = aux;
    

    for(int i = 0; i < 10; i++)
    {
        printf("%d ", array[i]);
    }
    return 0;
}
