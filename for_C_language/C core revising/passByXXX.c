#include <stdio.h>
#include <stdlib.h>
//pass by value / reference (cpp) / address


void passByValue (int a, int b){

    int temp;
    temp = b;
    b = a;
    a = temp;
}

void passByAddress(int* a, int* b){

    int temp;
    temp = *a;
    *a = *b;
    *b = temp;

}

void arrayPassing(int *array, int size){ //or you can pass as: (int array[], int size)
    for(int i = 0; i < size; i++){
        printf("%d\n", array[i]);
    }

}


//returnin array from the function
int * arrayReturnin(int n){
    int *dp = (int *)malloc(sizeof(int)*n);
    for (int i = 0; i < n ;i++){
        dp[i] = 4;
    }
    return dp;

}

int main(void){

    int a = 5, b = 6;

    passByValue(a, b);
    printf("a = %d and b = %d\n", a, b);

    passByAddress(&a, &b);
    printf("a = %d and b = %d\n", a, b);


    //pass by reference in CPP folder

    int array[5] = {1, 2, 3, 4, 5};
    arrayPassing(array, 5); //you have to send the size, because when you just pass the array itself
                            //it passes the address of first element. It will be just pointer,not whole array


    //getting array that is returned by function

    int *A = arrayReturnin(4);
    for(int i = 0; i < 4; i++){
        printf("%d\n", A[i]);

    }
    free(A);
    A = NULL;

    return 0;
}