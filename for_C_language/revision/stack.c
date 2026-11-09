#include <stdio.h>
#define MAX 100

typedef struct Stack
{
    int top;
    int stack[MAX];
    int size;
}Stack;

int push(Stack* stack1)
{
    if(stack1->top ==  stack1->size - 1)
    {
        printf("Stack is full\n");
        return -1;
    }
    printf("Enter number you want to push: ");
    stack1->top++;
    scanf("%d", &stack1->stack[stack1->top]);

    return stack1->stack[stack1->top];
}

int pop(Stack* stack1)
{
    if(stack1->top == -1)
    {
        printf("Stack is empty\n");
        return -1;
    }
    int popped = stack1->stack[stack1->top];
    stack1->top--;

    return popped;
}

int peek(Stack* stack1)
{
    if(stack1->top == -1)
    {
        printf("Empty stack\n");
        return -1;
    }

    return stack1->stack[stack1->top];
}

void display(Stack* stack1)
{
    if(stack1->top == -1)
    {
        printf("Empty stack\n");
        return;
    }
    while(stack1->top != -1)
    {
        printf("%d\n", stack1->stack[stack1->top--]);
    }
}




int main(void)
{
    
    Stack stack2;
    Stack *stack1 = &stack2;
    stack1->top = -1;
    stack1->size = MAX;

    printf("Pushed number is %d\n", push(stack1));
    printf("Pushed number is %d\n", push(stack1));
    printf("Pushed number is %d\n", push(stack1));
    printf("Pushed number is %d\n", push(stack1));
    printf("Pushed number is %d\n", push(stack1));
    printf("Pushed number is %d\n", push(stack1));

    printf("Popped number is %d\n", pop(stack1));

    printf("Result of peek function: %d\n", peek(stack1));

    display(stack1);

    return 0;
}