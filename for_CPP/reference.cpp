#include <iostream>

using namespace std;


void change1(int x){
    x = 5;
}

void change2(int& reference){
    reference = 100;
}

//refernce is like alias for existing variable name
int main(void){


    int x = 10;
    change1(x); //pass by value. It sends its copy. So value still is 10
    printf("%d\n", x);


    change2(x); //pass by reference. Now it will change its value
    printf("%d\n", x);

    int b = 99;
    int& referenceToA = x;
    referenceToA = b; //it means x = b ---- Reference can not be changed after once it is initialized

    printf("%d\n", x);
    

    return 0;
}