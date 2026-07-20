#include <stdio.h>

typedef struct Rectangle // this does not take space in memory untill new variable will be created in that type
{
    int length;
    int brandth;

} Rectangle;

typedef struct Complex
{
    int real;
    int imaginary;

}Complex;


//let's create one struct where padding changes its size 
typedef struct Example
{
    int age;
    char name[25];

} Example;



//Rectangle r1 = {10, 5}; you can also declare in global that makes it accessible by all functions


int main(void){

    Rectangle r1 = {10, 5}; //now it takes 8 bytes (in stack)

    //accessing to the member of struct - dot operator
    r1.brandth = 8;
    printf("%d\n", r1.length);

    Rectangle rectangleArray[10] = { {2, 4},
                                     {3, 4},
                                     {5, 5}}; //initialization (or make a loop)

    //accessing to the elements
    printf("%d\n", rectangleArray[0].brandth);


    printf("%ld\n", sizeof(Example)); //32 : because 4 bytes(int) + 25 bytes(name Char) + 3 bytes from badding, because alignment is 4 




    //one more example
    Complex number1 = {3, 4};
    printf("Complex number: %d + %di", number1.real, number1.imaginary);

    

    return 0;
}