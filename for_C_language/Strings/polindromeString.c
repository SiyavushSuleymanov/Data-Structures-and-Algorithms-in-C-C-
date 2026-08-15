#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char* reverse(char* string, int len)
{
    char* B = malloc((len + 1) * sizeof(char));

    if (B == NULL)
    {
        return NULL;
    }

    for (int i = len - 1, j = 0; i >= 0; i--, j++)
    {
        B[j] = string[i];
    }

    B[len] = '\0';

    return B; 
}
int isPolindrome(char* string, int len)
{
    char* B = reverse(string, len);
    if(strcmp(string, B) == 0)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int main(void)
{
    char A[] = "azza";
    int length = strlen(A);
    if(isPolindrome(A, length))
    {
        printf("Polindrome\n");
    }
    else
    {
        printf("Not\n");
    }
    
    return 0;
}