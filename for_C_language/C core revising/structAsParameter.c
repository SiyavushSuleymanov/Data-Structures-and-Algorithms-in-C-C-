#include <stdio.h>

typedef struct Rectangle
{
    int length;
    int breadth;

}Rectangle;


typedef struct Test
{
    int scores[5];
    int n;

}Test;

int area(Rectangle r)
{
    return r.breadth * r.length;

}

void swapSides(Rectangle *r)
{

    int temp = r->breadth;
    r->breadth = r->length;
    r->length = temp;
}

void myTest1(Test myScore)
{

    for(int i = 0; i < myScore.n; i++){
        printf("%d\n", (myScore.scores)[i]);
    }
}

void myTest2(Test *myScore)
{

    for( int i = 0; i < myScore->n ;i++)
    {
        (myScore->scores)[i] = 99;

    }
}

int main(void)
{
    
    Rectangle r = {10, 5};
    printf("Area is %d\n", area(r)); //pass by value

    swapSides(&r); //bass by address  
    printf("Sides are %d and %d\n", r.length, r.breadth);


    Test myScore = {{100, 100, 100, 100, 100}, 5};

    myTest1(myScore);

    myTest2(&myScore);
    for (int i = 0; i < myScore.n; i++)
    {
        printf("%d\n",(myScore.scores)[i]);
    }


}