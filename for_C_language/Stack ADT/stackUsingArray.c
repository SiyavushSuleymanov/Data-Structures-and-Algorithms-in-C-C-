#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>
// #include "displayStack.h"


typedef struct Stack
{
    int size;
    int top;
    int* stack; //dynamic array
}Stack;


//operations on the stac;
/*
pop - completed
push - completed
peek - not yet
isEmpty - completed
isFull - completed
*/

int push(Stack*);
int isEmpty(Stack);
int isFull(Stack );
void display(Stack );
int pop(Stack*);
int peek(Stack);
//top contains the address of the last element
//we start it from -1 at first, because first element will be in 0th address

int peek(Stack st){
    if(isEmpty(st))
    {
        printf("Stack is empty\n");
        return -1;
    }
    return st.stack[st.top];
}

int pop(Stack* st)
{
   if((isEmpty(*st)))
   {
    printf("Stack underflow\n");
    return -1;
   }
    
   int x = -1; //this is used for saving last number, because we return last popped number
   x= st->stack[st->top];
   (st->top)--;

   return x;
}

int push(Stack* st)
{
    char ans[4];
    printf("Continue: Yes/No: ");
        scanf("%s", ans);
        if (!(strcmp(ans, "Yes")))
        {
            if(isFull(*st))
            {
                printf("Stack is full\n");
                return st->stack[st->top];
            }
            (*st).top++;
            printf("Enter number: ");
            scanf("%d", &((*st).stack[(*st).top]));
            push(st); 

        }

        return st->stack[st->top];
}

int isEmpty(Stack st)
{
    if(st.top == -1)
    {
        return 1;
    }
    return 0;
}

int isFull(Stack st)
{
    if(st.size == st.top + 1)
    {
       return 1;
    }
    return 0;
}

void display(Stack st)
{
    if(st.top == -1)
    {
        printf("None\n");
        return;
    }
    printf("%d\n", (st.stack[st.top]));
    printf("↓\n");
    st.top--;
    display(st);  
}

int main(void)
{
    Stack st;
    printf("Enter size: ");
    scanf("%d", &st.size);

    st.stack = (int* )malloc(sizeof(int)*(st.size)); //creating dynamic stack array
    st.top = -1; //initially, it should be assigned like this

    if(isEmpty(st))
    {
        printf("Stack is empty\n");
    }
    else
    {
        printf("Is not empty\n");
    }


    if(isFull(st))
    {
        printf("Stack is full\n");
    }
    else
    {
        printf("Stack is not full\n");
    }



    //push - inserting an element
    printf("Last pushed is %d\n", push(&st));
    
    //display function is in the header file
    display(st);

    //pop function
    printf("Last popped is %d\n", pop(&st));

    //again display after popping
    display(st);

    //peek function
    printf("Peek function: %d\n", peek(st));

    return 0;
}
