#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Stack
{
    int top;
    int size;
    char* string;

}Stack;

int isPolyndrome(Stack* stack)
{
   for(int i = 0; i < (stack->top + 1)/2; i++)
   {
    if(stack->string[stack->top] == stack->string[stack->size - stack->top - 1])
    {
        stack->top--;
    }
    else
    {
        printf("Not polyndrome\n");
        return 0;
    }
   }
   printf("Poly\n");
   return 1;
}

int main(void)
{

    char str[100];
    printf("Enter: ");
    scanf("%s", str);

    Stack stack;
    stack.top = -1;
    stack.size = strlen(str);
    stack.string = (char* )malloc(sizeof(char)*stack.size);


    for(int i = 0; str[i] != 0; i++)
    {
        stack.top++;
        stack.string[stack.top] = str[i];
    }

    isPolyndrome(&stack);

    
    return 0;
}