#include <stdio.h>
#include <string.h>


void swap(char* string, int i1, int i2)
{
    char temp = string[i1];
    string[i1] = string[i2];
    string[i2] = temp;
}


void permutation(char string[], int k, int len)
{
    if(k ==  len)
    {
        printf("%s\n", string);
        return ;
    }

    for(int i = k; i < len; i++)
    {
        swap(string, k, i);
        permutation(string, k + 1, len);
        swap(string, k, i);
    }

}


int main(void)
{
    char string[] = "ABC";
    int length = strlen(string);

    permutation(string, 0, length);
    return 0;
}