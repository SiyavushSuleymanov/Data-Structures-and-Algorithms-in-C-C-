#include <stdio.h>

int nth_pow_of_ten(int num)
{
    static int pw = 0;
    if(num!=1){
        num/=10;
        pw++;
        nth_pow_of_ten(num);
    }
    return pw;
}

int ten_pow(int i)
{
    int k = 10;
    for(int j = 1; j < i; j++)
    {
        k*=10;
    }
    return k;
}

int main(void)
{
    int size;
    printf("enter the size: ");
    scanf("%d", &size);
    int key = 123;
    int temp_key = 123;


    int group = nth_pow_of_ten(size);
    int sum = 0;
    int length = 0;
    while(temp_key !=0)
    {
        temp_key /= 10;
        length++;
    }
    int jj = 0;
    for(int j = length - group - jj; j >= r; jj = jj + r)
    {
        sum += key / ten_pow(j);
    }

}