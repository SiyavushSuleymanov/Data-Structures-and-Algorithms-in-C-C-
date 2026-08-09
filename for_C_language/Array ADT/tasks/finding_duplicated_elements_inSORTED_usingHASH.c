#include <stdio.h>

int main(void)
{
    int array[] = {1, 2, 2, 3, 4, 4, 4, 5, 6, 6};
    int length = 10;

    if (array[length - 1] <=  length)
    {
    int hash[length];
    for(int i = 0; i < length; i++)
    {
        hash[i] = 0;
    }
    for(int i = 0; i < length; i++)
    {
        hash[array[i]]++;
    }

    for(int j = 0; j < length; j++)
    if (hash[j] != 0 && hash[j] != 1)
    {
        printf("%d duplicated %d times\n", j, hash[j]);
    }
}
    else{
        //create hash in the size of hash[array[length-1]], and implement the same logic
    }
    return 0;
}