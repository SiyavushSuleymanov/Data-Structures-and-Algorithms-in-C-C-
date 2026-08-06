#include <stdio.h>


int main(void)
{
    int array[15] = {4, 8, 10, 15, 18, 21, 24, 27, 29, 33, 34, 37, 39, 41, 43};
    int high = 14, low = 0; // they are border indexes.
    //normally, you have to also input the size and allocate the memory for it
    int mid = 0;

    int number;
    printf("Enter the number you are searching: ");
    scanf("%d", &number);

    while (number!=array[mid])
    {
        mid = (low + high)/2;
        if(number > array[mid]){
            low = mid + 1;
        }
        else if( number < array[mid])
        {
            high = mid -1;
        } 
        if(low > high)
        {
            printf("Number is not found\n");
            return 0;
        }
    }
    printf("Number is found at index %d",mid);
    return 0;

}