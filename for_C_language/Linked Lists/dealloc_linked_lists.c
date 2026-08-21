#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int value;
    struct Node* next;
}Node;

Node* create(Node** head, Node** last)
{
    Node* newNode = (Node* )malloc(sizeof(Node));

    if(newNode == NULL)
    {
        printf("Failed\n");
        return NULL;
    }

    newNode->next = NULL;
    printf("Value: ");
    scanf("%d", &newNode->value);

    if(*head == NULL)
    {
        *head = newNode;
        *last = newNode;
    }
    else{
        (*last)->next = newNode;
        *last = newNode;
    }

    return *head;
}

void display(Node* head)
{
    if(head == NULL)
    {
        printf("NULL\n");
    }
    else
    {
        printf("%d->", head->value);
        display(head->next);
    }
}

void deallocation(Node** node)
{
    if((*node)!= NULL)
    {
        Node* temp = (*node)->next;

        free(*node);
        *node = NULL;

        deallocation(&temp);
    }
    else
    {
        printf("Succeed\n");
    }
}

int main(void)
{
    int n;
    printf("Enter n: ");
    scanf("%d", &n);

    Node* head = NULL;
    Node* last = NULL;

    for(int i = 0; i < n; i++)
    {
        head = create(&head, &last);
    }

    display(head);
    deallocation(&head);
    display(head);
}