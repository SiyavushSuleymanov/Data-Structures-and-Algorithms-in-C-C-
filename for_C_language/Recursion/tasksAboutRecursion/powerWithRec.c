#include <stdio.h>

int powerr (int number, int power)
{
 
    if(power > 0)
    {
        //here, n times multiplication happens
        return number * powerr(number, power - 1);

    }
    return 1;

}

//now, we have to write a funvtion that multiplies wuth less than n times

int powerLes(int number, int power, int DyPower)
{

    //this function multiplies with half n
    static int h = 1;
    if(power % 2 == 0)
    {
        if(DyPower > power / 2)
        {
            h = h *number;
            return number * powerLes(number,power, DyPower-1);
        }
        return h;

    }
    else
    {
     if(DyPower > power / 2)
     {
        h = h * number;
        return number * powerLes(number, power, DyPower - 1);
     }   
     return h / number ;
    }
}

int main(void)
{

    printf("Power operation gives you: %d", powerLes(6,5,5));

    return 0;
}