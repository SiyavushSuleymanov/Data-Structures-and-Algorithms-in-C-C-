#include <stdio.h>

int main(void)
{
    int m = 5; //number of buckets
    int id = 19;

    int hash = id % m;
    printf("h(x): %d", hash);
    return 0;
}