#include <stdio.h>

int valid(char* name)
{
    for(int i = 0; name[i] != '\0'; i++)
    {
        if(!((name[i] >= 48 && name[i] <= 57) || (name[i] >= 65 && name[i] < 91) || (name[i] >= 97 || name[i] < 123)))
        {
            return 0;
        }
    }
    return 1;
}

int main(void)
{
    char* name = "Ruhi123"; //valid string :contains only numbers and alphabet
    if(valid(name))
    {
        printf("Valid string\n");
    }
    else{
        printf("Invalid string\n");
    }
    return 0;
}