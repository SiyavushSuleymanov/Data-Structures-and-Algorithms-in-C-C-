#include <stdio.h>
#include <string.h>


int main(void)
{
    char A[] = "Hello"; 
    //method 1
    char B[sizeof(A)];

    for(int i = sizeof(A) - 2, j = 0; i >= 0; i--, j++)
    {
        B[j] = A[i];
    }
    B[sizeof(A) - 1] = '\0';
    printf("%s\n", B);

    //method2
    char helperChar;
    if(strlen(A) % 2 == 0)
    {
    for(int i = strlen(A) - 1, j = 0; i > j; i--, j++)
    {
        helperChar = A[i];
        A[i] = A[j];
        A[j] = helperChar;
    }
    printf("%s\n", A);
    }
    else{
        for(int i = strlen(A) - 1, j = 0; i != j; i--, j++)
        {
        helperChar = A[i];
        A[i] = A[j];
        A[j] = helperChar;
        }
        printf("%s\n", A);
    }
    return 0;
}