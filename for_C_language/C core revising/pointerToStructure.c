#include <stdio.h>
#include <stdlib.h>

typedef struct Rectangle{

    int length;
    int breadth;

}Rectangle;


int main(void){

    Rectangle r = {10 , 5};
    Rectangle *p = &r;
    (*p).breadth = 6; // or p->breadth
    p->length = 11; // or (*p).length
    printf("%d and %d\n", r.breadth, r.length);


    //now, create dynamically
    Rectangle *dp = (Rectangle *)malloc(sizeof(Rectangle)*5);
    for(int i = 0; i < 5; i++){

        (dp + i) -> length = 10;
        dp[i].breadth = 5;

    }

    for (int i = 0 ; i < 5; i++){
        printf("%d and %d in %d\n", dp[i].length, (dp + i)->breadth, i);
    
    }


    free(dp);
    dp = NULL;

    return 0;
}