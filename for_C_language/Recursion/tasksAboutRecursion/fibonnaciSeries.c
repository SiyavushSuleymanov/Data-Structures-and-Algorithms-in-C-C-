#include <stdio.h>
#include <stdlib.h>

void diplayFiboNumber(int n);

/*misunderstanding
int FibonnaciSeries(int n)
{
    static int first = 0;
    static int second = 1;
    int ans = 0;
    static int sum = 0;
    if (second <= n)
    {
        ans = first + second;
        sum += ans;
        first = second;
        second = ans;
        return FibonnaciSeries(n);
    }
    return sum;
}
*/


void makingFibo(int **array, int n)
{
    array = realloc(array, sizeof(int*)*n);
    for(int i = 0; i < n; i++)
    {
        array[i] = -1;
    }
}


int main(void)
{
    int *Fibboseries = malloc(sizeof(int));
    int numberOfterms = 0;
    printf("How many numbers you will have: ");
    scanf("%d", &numberOfterms);

    return 0;
}