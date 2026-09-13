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
pop - not yet
push - completed
peek - not yet
isEmpty - completed
isFull - completed
*/

void push(Stack*);
int isEmpty(Stack);
int isFull(Stack );
void display(Stack* );
void pop(Stack*);

//top contains the address of the last element
//we start it from -1 at first, because first element will be in 0th address

void pop(Stack* st)
{
    
}

void push(Stack* st)
{
    char ans[4];
    printf("Continue: Yes/No: ");
        scanf("%s", ans);
        if (!(strcmp(ans, "Yes")))
        {
            if(isFull(*st))
            {
                printf("Stack is full\n");
                return;
            }
            (*st).top++;
            printf("Enter number: ");
            scanf("%d", &((*st).stack[(*st).top]));
            push(st); 

        }
        else
        {
            return;
        }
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

void display(Stack* st)
{
    if((*st).top == -1)
    {
        printf("None\n");
        return;
    }
    printf("%d\n", (*st).stack[(*st).top]);
    printf("↓\n");
    (*st).top--;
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
    push(&st);
    
    //display function is in the header file
    display(&st);

    return 0;
}

//snjcshcishcushjchs 