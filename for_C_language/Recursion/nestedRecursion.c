#include <stdio.h>
// recursive function calls itself using another recursive call as its argument.  for example:  func(func(n-1)) -> first answer of func(n-1), then func(answer)

//first inner recursion is exectued, then outer


//difference between tree and nested
//Tree recursion = multiple recursive calls
//Nested recursion = recursive call inside recursive call argument


//NOTE: for being in the stack (function), it must start execute the code.
//when we call func(func(11)), for the first time, outer function is like func(?), so it should wait.
//So firstly, in the stack, func(11) will be created. After returning its answer, func(answer) will be created in the stack. First created stack frame is deleted, and new one may or may not replace it
 //note:  outer function is not calling at the beginning


 int func(int n)
{
    if (n > 8)
    {
        return n + 1;
    }
    return func(func(n+3)); // when you do not write return, it will give undefined behaviour, because, function is supposed to retrun int value } end of the curly bracse.
    //but it is just func(func(n+3)), so again it calculates 11, but does not return it, instead, discards and throws away. So, because of it , you can not get the answer
    
    
}

int main(void)
{
    



    printf("%d\n", func(6));

    return 0;
}