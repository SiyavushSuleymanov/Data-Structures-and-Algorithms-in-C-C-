#include <stdio.h>

int main(void)
{
    int a1[5] = {3, 8, 16, 20, 25};
    int a2[5] = {4, 10, 12, 22, 23};
    int a3[10] = {0};
    
    int i= 0, j = 0, k = 0;
    while(i != 5 && j != 5)
    {
        if(a1[i] < a2[j])
        {
            a3[k++] = a1[i++];
        }
        else{
            a3[k++] = a2[j++];
        }
    }
    for( ; i < 5; i++)
    {
        a3[k++] = a1[i];
    }
    for( ; j<5; j++)
    {
       a3[k++] = a2[j];  
    }

    for(int i = 0; i < 10; i++)
    {
        printf("%d ", a3[i]);
    }
    return 0;


    //this is merging, and time complexity will be teta(m + n)
}