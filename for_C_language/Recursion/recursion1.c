/*#include <stdio.h>

void func(int n)
{
    if (n > 0)
    {
        printf("%d\t", n);  //befofre rec. case it is descending
        func(n-1);
        printf("%d\t", n); //after rec. case it is ascending
    }
}
//output: 3 2 1 1 2 3

int main(void)
{
    func(3);
    return 0;
}*/




#include <stdio.h>

void func(int n)
{
    if(n > 0)
    {
        func(n-1);
        //maybe other calculations
        n++;
        printf("%d\n", n);


    }

}
int main(void)
{


    func(3);


    return 0;
}