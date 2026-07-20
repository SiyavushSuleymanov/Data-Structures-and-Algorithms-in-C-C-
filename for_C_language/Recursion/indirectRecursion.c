#include <stdio.h>
//indirect recurison vs direct recursion
// direct recurison - function calls itself directly, inside if the funciton (itself)
//indirect recursion - funciton calls another function inside of it, another function calls the previous funciton, it is called indirect
//think as, you have A and B funciton ->    A->B->A->b  (A calls after one step ahead




//void B(void);

/*
void B(void){
    A();
}

void A(void){

    B();
}

*/  // this causes stack oerflow, because stack is called in infinite time
//Every active function call usually needs a stack frame.
//A stack frame stores more than local variables.
//It stores control information like return address, saved registers, alignment, etc.


void func(int);
void funB(int);

void func(int n)
{
    if (n > 0)
    {
        printf("%d\n", n);
        funB(n-1);

    }
}

void funB(int n)
{
    if(n > 0)
    {
        printf("%d\n", n);
        func(n/2);

    }
}


int main(void)
{
    func(5);
    return 0;
}