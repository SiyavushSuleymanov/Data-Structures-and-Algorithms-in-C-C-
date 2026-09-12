typedef struct Stack
{
    int size;
    int top;
    int* stack; //dynamic array
}Stack;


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