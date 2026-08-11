#include <stdio.h>
#include <string.h>

int length(char* name)
{
    int i = 0;
    while(name[i] != '\0')
    {
        i++;
    }
    return i;
}

int main(void) 
{
    char* name = "Siyavush";
    printf("%ld\n", strlen(name)); //first way

    printf("%d\n", length(name));
    return 0;
}