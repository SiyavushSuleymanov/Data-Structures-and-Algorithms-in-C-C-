#include <stdio.h>

int main(void)
{
    int key = 123;
    int r = 2; //r is the number of digits from the center

    int sq = key * key;
    int length_sq = 0;
    while(key!=0)
    {
        key = key /10;
        length_sq++;
    }
    for(int i = 0; i < length_sq - r; i++)
    {
        sq/=10;
    }
    int power_ten = 10;
    for(int i = 1; i < r; i++)
    {
        power_ten*=10;
    }
    printf("%d\n", sq%power_ten);
    return 0;
}