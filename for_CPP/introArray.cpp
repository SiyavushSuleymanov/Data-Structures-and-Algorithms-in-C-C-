#include <iostream>

using namespace std;


int main(void){

    int array[5] = {1, 2, 3, 4, 5};
    for (int x: array){ // there is additional loop iteration in cpp different from c;
        cout << x << '\n';

    }
    return 0;
}