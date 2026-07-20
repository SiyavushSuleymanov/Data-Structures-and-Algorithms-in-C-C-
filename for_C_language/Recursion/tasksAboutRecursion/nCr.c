#include <stdio.h>
//Combination

int factorial(int n)
{
    if (n>1)
    {
        return n *factorial(n-1);
    }
    return 1;
}
int c(int n, int r)
{
    if(n < r)
    {
        printf("Invalid\n");
        return 1;
    }
    else{
        return factorial(n)/(factorial(r)*factorial(n-r));

    }
}

int mult(int n, int d)
{

    if(d > 0)
    {
        return n*mult(n-1, d-1);
    }
    return 1;
}

//less mult version

int c2(int n, int r)
{
    if ( n < r)
    {
        printf("Invalid\n");
        return 1;
    }

    else{
        return mult(n, r)/factorial(r);

    }
}

//============================================ PAscal triangle

int combination (int n, int r)
{

    if (r == 0 || n == r)
    {
        return 1;
    }
    else
    {
        return combination(n-1, r-1) + combination(n - 1, r);

    }
}

int main(void)

{
    printf("%d\n", c(5,2));
    printf("%d\n", c2(5,2));
    printf("%d\n", combination(5, 2));
    
    return 0;

}