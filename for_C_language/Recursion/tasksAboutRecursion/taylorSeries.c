#include <stdio.h>


//  NOTE:: I used integer divison in the code, for this approximation of my code is worse than what taylor series makes approximation!

//answer must be 42.(and smth), mine is 40, becuase float parts are not be calculated

int powerr(int number, int n)
{
    if (n > 0)
    {
        return number*powerr(number, n- 1);
    }
    return 1;
}

int factorial(int n)
{
    if (n > 1)
    {
        return n * factorial(n - 1);
    }
    return 1;

}

int taylorSeries(int number, int n)
{
    static int answer = 0;
    if (n > 0)
    {
        answer += powerr(number, n) / factorial(n);
        return taylorSeries(number, n - 1);
    }
    return answer;
}


int main(void)
{


    printf("Taylor series: number and power: x = 4 and power = 5: %d", taylorSeries(4, 5));

    return 0;
}
