#include <stdio.h>

int factorial (int n)
{
    if (n > 1){
        return factorial(n-1) *n;
    }
    else
    {
        return 1;
    }
}

int factorial1 (int n)

{
    static int fac = 1;
    if (n > 1)
    {
        fac*=n;
        return factorial1(n - 1);

    }

    return fac;

}

int main(void){

    int n;
    scanf("%d", &n);
    printf("factorial of %d is %d and %d",n, factorial1(n), factorial(n));
    return 0;

}