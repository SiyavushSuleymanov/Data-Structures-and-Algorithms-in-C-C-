#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int n;
    scanf("%d", &n);
    int *a = (int* ) malloc(n*sizeof(int));
    int *stack = (int *) malloc(n* sizeof(int));

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    if (a == NULL || stack == NULL) {
        free(a);
        free(stack);
        return 1;
    }
    //4 5 2 10 8
    //5 10 10 -1 -1
    //5 5 10 -1 -1
    //stack 10 5 4


    int top = -1;

    for (int i = n - 1; i >= 0; i--) {
        int x = a[i];

        while (top >= 0 && stack[top] <= x) {
            top--;
        }

        if (top == -1) {
            a[i] = -1;
        } else {
            a[i] = stack[top];
        }

        top++;
        stack[top] = x;
    }

    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    free(a);
    free(stack);
    
    return 0;
}