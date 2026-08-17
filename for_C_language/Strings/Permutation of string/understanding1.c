#include <stdio.h>
#include <string.h>


void permutation(char string[], char result[], int used[], int k, int len)
{
    if(k == len)
    {
        result[len] = '\0';
        printf("%s\n", result);
        return;
    }
    for(int i = 0; i < len; i++)
    {
        if(used[i] == 0)
        {
            used[i] = 1;
            result[k] = string[i];
            permutation(string, result, used, k + 1, len);
            used[i] = 0;
        }
    }
}

int main(void)
{
    char string[] = "ABC";
    int len = strlen(string);
    int used[len];

    for(int i = 0; i < len; i++)
    {
        used[i] = 0;
    }

    char result[len + 1];

    permutation(string, result, used, 0, len);
    return 0;
}