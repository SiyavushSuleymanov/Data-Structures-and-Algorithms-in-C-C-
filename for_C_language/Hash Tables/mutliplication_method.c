#include <stdio.h>

int main(void)
{
    float A;
    printf("Enter A between [0, 1): ");
    scanf("%f", &A);

    int m = 100;
    int id = 492;

    float step1 = id*A;
    int step1_ = id*A;

    float hash = (step1 - step1_)*m;
    printf("h(x): %g", hash);
    return 0;
}