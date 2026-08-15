#include <stdio.h>
#include <string.h>

int main(void)
{
    char string[] = "how are you";
    int voyelle = 0;
    int space = 0;
   for(int i = 0; string[i] !='\0'; i++)
   {
    if(string[i] == 'a' || string[i] == 'o' || string[i] == 'e' || string[i] == 'u' || string[i] == 'i')
    {
        voyelle++;
    }
    else if(string[i] == ' ')
    {
        space++;
    }
   } 
       printf("There are %d voyelle and %ld consenants\n", voyelle, strlen(string) - voyelle - space);

       printf("%d words there", space + 1); //this is for formal strings
       
    return 0;
}