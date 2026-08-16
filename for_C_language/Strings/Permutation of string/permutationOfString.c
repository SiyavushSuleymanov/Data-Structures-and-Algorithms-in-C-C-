#include <stdio.h>
#include <string.h>

void permutation(char string[],char result[], int used[], int k, int length)
{

    if(k == length)
    {
        result[length] = '\0';
        printf("%s\n", result);
        return ; 
    }
    for(int i = 0; i < length; i++)
    {
        if(used[i] == 0)
        {
            used[i] = 1;
            result[k] = string[i];
            permutation(string, result, used, k + 1, length);

            used[i] = 0;
        }
    }
}
int main(void)
{
    char string[] = "ABC";
    int length = strlen(string);
    int used[length];

    //initialize all to zero
    for(int i = 0; i < length; i++)
    {
        used[i] = 0;
    }

    char result[length + 1];
    permutation(string, result, used, 0, length);
    return 0;
}