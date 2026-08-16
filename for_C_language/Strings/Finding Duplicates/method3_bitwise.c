#include <stdio.h>

int main(void)
{
    char name[] = "finding";
    unsigned int h = 0, mask = 0;
    int count = 0;

    for(int i = 0; name[i] != '\0'; i++)
    {
        mask = 1u<< (name[i] - 'a');
        if((h & mask) == mask)
        {
            printf("%c is duplicate\n", name[i]);
            mask = 0;
            count++;
        }
        else
        {
            h = h | mask;
            mask = 0;
        }
    }
    if(count == 0)
    {
        printf("There is no duplicate\n");
    }
    return 0;
}