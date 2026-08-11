#include <stdio.h>

int main(void)
{
    char a = 'a';
    printf("%c or %d\n", a, a); // char is integer dt under hood :

    //chracater array
    char array[] = {'h', 'e', 'l', 'l' ,'o'}; //it is not string, because it does not have string terminator or null character \0

    char array1[5] = {65, 66, 67, 97, 98};

    char array2[5] = {'a', 'b'}; //all the rest will be 0

    char string[] = {'h', 'e', 'l', 'l', 'o', '\0'};
    printf("%zu\n", sizeof(string)); //6 \0 is included 

    //declaring string
    char string1[] = "Siyavush";
    printf("%s\n",string1);

    char string3[25];
    fgets(string3, sizeof(string3), stdin);
    printf("%s", string3);




    return 0;
}