#include <stdio.h>
#include <stdlib.h>


int main(void){


    int a = 10;
    int *p = &a;
    //or p = &a; after declaration 

    printf("%d and %d\n", *p, a);
    
    a = 5;
    printf("%d and %d\n", *p, a);

    *p = 10;
    printf("%d and %d\n", *p, a);

    //printing address
    printf("%p and %p\n", p, &a);


    //pointer to array

    int array[5] = {0}; //this array is created in stack, not heap because of not being dynamic 
    int *pa = array; //name of array is the address of the first element
    //equivalent to *pa = &array[0]

    // accessing to all elements using pointer

    for(int i = 0; i < 5; i++){
        printf("%d\n", *(array + i));  //or *(pa + i) or p[i]  or array[i]

    }



    //creating dynamic array
    int size;
    scanf("%d", &size);

    int *dp = (int *)malloc(sizeof(int)*size); //this dynamic array is created in heap
    for (int i = 0; i < size; i++){
        scanf("%d", &dp[i]);

    }

    for (int i = 0; i < size; i++){
        printf("%d\n", pa[i]);

    }

    free(pa);
    *pa = NULL;
    return 0;
}

