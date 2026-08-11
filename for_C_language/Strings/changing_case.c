#include <stdio.h>

int main(void)
{
    char string[] = "SiyaVusH";
    for(int i = 0; string[i] != '\0'; i++)
    {
        if(string[i] >= 65 && string[i] <= 91)  //or we can wrtie aplhabet liek : string[i] >= 'a' && string[i] < 'A'
        {
            string[i] += 32;
        }
        else{
            string[i] -= 32;
        }
    }
    printf("%s",string);
    return 0;
}