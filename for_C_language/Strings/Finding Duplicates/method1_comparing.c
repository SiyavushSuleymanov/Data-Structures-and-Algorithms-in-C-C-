#include <stdio.h>
#include <string.h>


int main(void)
{
    char A[] = "finding";
    int count = 1;
    for(int i = 0; i < strlen(A); i++)
    {
        for(int j = i + 1; j < strlen(A); j++)
        {
            if(A[i] == '0' && A[j] == '0')
            {
                continue;
            }
            if(A[i] == A[j])
            {
                count++;
                A[j] = '0';
            }
        }
        if(count !=1)
        {
            printf("%c element duplicates %d times\n", A[i], count);
            count = 1;
        }
    }
    return 0;
}