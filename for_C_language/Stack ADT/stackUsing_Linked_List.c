#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef struct Node
{
    int data;
    struct Node* next;
}Node;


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

    display(top);

    return 0;
}