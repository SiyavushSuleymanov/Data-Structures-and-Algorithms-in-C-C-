#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef struct Node
{
    int data;
    struct Node* next;
}Node;


Node* create(void);
void display(Node* );
int isEmpty(Node* );
int push(Node** );
int pop(Node** );
int peek(Node* );

int peek(Node* top)
{
    if(top == NULL)
    {
        return -1;
    }
    return top->data;
}



int push(Node** top)
{
    Node* newNode = create();
    Node* assist = NULL;

    if(newNode == NULL)
    {
        printf("Failed\n");
        return 404;
    }
    assist = newNode;
    assist->next = *top;
    *top = assist;

    return ((*top)->data);
}

int isEmpty(Node* top)
{
    if(top == NULL)
    {
        return 1;
    }
    return 0;
}

int pop(Node** top)
{
    Node* assist = *top;
    int popped = assist->data;
    *top = (*top)->next;

    free(assist);
    assist = NULL;

    return popped;
}

Node* create(void)
{
    Node* newNode = (Node*)malloc(sizeof(Node));
    if(newNode == NULL)
    {
        printf("Failed\n");
        return NULL;
    }

    printf("Enter value: ");
    scanf("%d", &newNode->data);

    newNode->next = NULL;

    return newNode;
}

void display(Node* top)
{
    if(top == NULL)
    {
        printf("NULL\n");
        return;
    }
    printf("%d\n", top->data);
    printf("↓\n");
    display(top->next);
}

int main(void)
{
    Node* top = NULL;
    Node* assist = NULL;
    int answer = 1;

    printf("Let's create stack\n");
    top = create();
    if(top == NULL)
    {
        return 1;
    }

    while(true)
    {
        printf("Continue: 1(Yes)/0(No): ");
        scanf("%d", &answer);
        if(answer == 0)
        {
            break;
        }
        assist = create();
        assist->next = top;
        top = assist;
    }

    //display function
    display(top);

    //isEmpty function
    if(isEmpty(top))
    {
        printf("Stack is empty\n");
    }
    else
    {
        printf("Stack is full\n");
    }

    //push
    printf("Pushed number is %d\n", push(&top));

    //display after pushing
    display(top);

    //pop function
    printf("Popped number is %d\n", pop(&top));

    //displaying after pop
    display(top);

    //peeek function
    printf("Peek result: %d\n", peek(top));
    return 0;
}