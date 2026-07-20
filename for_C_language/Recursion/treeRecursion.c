#include <stdio.h>

void func(int n)
{
    if (n > 0)
    {
        //fucntion calls itself more than one time (tree recursion defintion)
        printf("%d ", n);
        func(n - 1);
        func(n - 1);
    }
}

int main(void)
{

func(3);
return 0;
}