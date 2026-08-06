#include <stdio.h>

int sum(int arr[], int n)
{
    if(n >= 0)
    {
        return sum(arr, n-1) + arr[n];
    }
    return 0;

}

int main(void)
{

    int arr[5] ={1, 2, 3, 4, 5};

    printf("%d", sum(arr, 5));


    return 0;
}