#include <stdio.h>
#include <stdlib.h>


//operations on the stac;
/*
pop
push 
peek
isEmpty
isFull
*/

typedef struct Stack
{
    int size;
    int top;
    int* stack; //dynamic array
}Stack;

//top contains the address of the last element
//we start it from -1 at first, because first element will be in 0th address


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

    return 0;
}