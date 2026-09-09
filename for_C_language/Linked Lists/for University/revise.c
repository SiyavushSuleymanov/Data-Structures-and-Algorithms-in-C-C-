#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int value;
    struct Node* next;
}Node;


Node* create()
{
    Node* newNode = (Node*)malloc(sizeof(Node));
    if(newNode == NULL)
    {
        return NULL;
    }

    printf("Enter number: ");
    scanf("%d", &newNode->value);

    newNode->next = NULL;

    return newNode;
}


void display(Node* node)
{
    if(node == NULL)
    {
        printf("NULL\n");
    }
    else
    {
        printf("%d->", node->value);
        display(node->next);
    }
}

int main(void)
{

    int n;
    printf("How many elements you will have: ");
    scanf("%d", &n);

    Node* head = NULL;
    Node* last = NULL;

    for(int i = 0; i < n; i++)
    {
        Node* newNode = create();

        //allocation fail handling
        if(newNode == NULL)
        {
            printf("Failed\n");
            return 0;
        }


        if(head == NULL)
        {
            head = newNode;
            last = newNode;
        }
        else
        {
            last->next = newNode;
            last = newNode;
        }
    }

    display(head);
    
    return 0;
}
