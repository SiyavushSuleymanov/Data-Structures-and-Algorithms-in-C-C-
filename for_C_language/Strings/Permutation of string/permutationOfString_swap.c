#include <stdio.h>
#include <string.h>


void swap(char *string, int k, int i)
{
    char helper = string[k];
    string[k] = string[i];
    string[i] = helper;
}

void permutation(char string[], int k, int len)
{
    if(k == len)
    {
        printf("%s\n", string);
        return;
    }
    for(int i = k; i < len; i++)
    {
        swap(string, k, i);
        permutation(string, k+1, len);
        swap(string, k, i);
    }
}

int main(void)
{
    char string[] = "ABC";
    int lenght = strlen(string);

    permutation(string, 0, lenght);
    return 0;
}