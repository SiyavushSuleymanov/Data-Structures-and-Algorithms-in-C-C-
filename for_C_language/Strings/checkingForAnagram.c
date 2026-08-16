#include <stdio.h>

int main(void)
{

    char string1[] = "observe";
    char string2[] = "verbose";

    int hash[26] = {0};
    int count = 0;

    int length1 = sizeof(string1) - 1;
    int length2 = sizeof(string2) - 1;
    if(length1 == length2)
    {
       for(int i = 0; string1[i] != '\0'; i++)
       {
        hash[string1[i] - 'a']++;
       }
       for(int j = 0; string2[j] != '\0'; j++)
       {
        hash[string2[j] - 'a']++;
       }

       for(int i = 0; i < 26; i++)
       {
        if((hash[i]!= 0) && (hash[i] % 2 == 0))
        {
            count += hash[i] / 2;
        }
        }
        if(count == length1)
        {
            printf("They are anagram\n");
        }
       
    }
    else
    {
        printf("They are not anagram\n");
    }
    return 0;
}