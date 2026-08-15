#include <stdio.h>

int main(void)
{
    char arr[] = "finding";

    int max = arr[0];

    for (int i = 0; arr[i] != '\0'; i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
        }
    }

    int size = max - 'a' + 1;

    int newArr[size];

    /* Initialize frequency array */
    for (int i = 0; i < size; i++)
    {
        newArr[i] = 0;
    }

    for (int i = 0; arr[i] != '\0'; i++)
    {
        newArr[arr[i] - 'a']++;
    }

    for (int i = 0; i < size; i++)
    {
        if (newArr[i] > 1)
        {
            printf("%c duplicates %d times\n",
                   i + 'a',
                   newArr[i]);
        }
    }

    return 0;
}