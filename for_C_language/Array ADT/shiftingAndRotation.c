//shitfing and rotation are similar, but not the same
//in rotation, you do not lose elements, though in shifting you do


#include <stdio.h>
#include <unistd.h>

//this is rotation

int main(void)
{
    int array[5] = {1, 2, 3, 4, 5};

    int j =5;
    while(j != 0){
    int aux = array[4];
    int save1 = array[0], save2 = 0;
    for(int i = 1; i < 5; i++)
    {
        save2 = array[i];
        array[i] = save1;
        save1 = save2;

    }
    array[0] = aux;
    for(int i = 0; i < 5; i++)
    {
        printf("%d ", array[i]);
    }
    for(int i= 0; i < 3; i++)
    {
        printf(".");
        sleep(1);
        fflush(stdout);
    }
    j--;
}
    return 0;
}