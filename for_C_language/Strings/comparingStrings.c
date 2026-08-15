#include <stdio.h>


int main(void)
{
    char A[] = "Painter";
    char B[] = "Painting";

    int ans = 0;
    for(int i = 0, j = 0; A[i] != '\0' && B[j] != '\0'; i++, j++)
    {
        if(A[i] != B[i])
        {
            if(A[i] > B[j])
            {
                printf("A is greater\n");
                ans = 1;
                break;
            }
            else
            {
                printf("B is greater\n");
                ans = 1;
                break;
            }
        }
    }
    if(ans)
    {
        return 0;
    }
    else
    {
        printf("Equal strings\n");
    }
    return 0;
}