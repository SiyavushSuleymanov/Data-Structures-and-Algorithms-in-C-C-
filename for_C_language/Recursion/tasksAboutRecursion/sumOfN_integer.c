#include <stdio.h>

/*
int sumOFN(int n)
{
    static int sum = 0;  
    if (n > 0){
        sum+=n;
        return sumOFN(n-1);
    } 
    return sum;

}
*/int withoutStaticSum(int);


int main(void)

{
   // printf("sum is %d\n", sumOFN(5));
    printf("sum is %d\n", withoutStaticSum(5));
    return 0;
}

int withoutStaticSum (int n)
{
    if (n > 0)
    {
        return withoutStaticSum(n-1) + n;

    }
    else {
        return 0;
    }
}


// also there is a ready formula:  n(n+1)/2; it takes 0(1); thought recursion is O(n)

