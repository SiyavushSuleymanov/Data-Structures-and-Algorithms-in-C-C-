#include <stdio.h>
#include <stdlib.h>

typedef struct Stack
{
    int size;
    int top;
    char* str;

}Stack;

int isEmpty(Stack stack)
{
    if(stack.top == -1)
    {
        return 0;
    }
    return 1;
}

void push(Stack* stack, char character)
{
    stack->top++;
    stack->str[stack->top] = character;
}

void pop(Stack* stack)
{
    stack->top--;
}

int isMatching(Stack* st1, char* string)
{
    for(int i = 0; string[i]!= '\0'; i++)
    {
        if(string[i] == '(')
        {
            push(st1, '(');
        }
        else if(string[i] == ')')
        {
            if(isEmpty(*st1))
            {
                pop(st1);
            }
            else
            {
                printf("Not matching\n");
                return 0;
            }
        }
    }
    if(st1->top != -1)
    {
        printf("Not matching\n");
        return 0;
    }
    printf("Matching\n");
    return 1;
    
}

int main(void)
{
    Stack st1;
    st1.top = -1;

    printf("Enter equation: ");
    char equation[100];
    scanf("%s", equation);

    st1.size = 100;
    st1.str  = (char* )malloc(sizeof(char)*100);

    isMatching(&st1, equation);

    free(st1.str);

    return 0;    
}