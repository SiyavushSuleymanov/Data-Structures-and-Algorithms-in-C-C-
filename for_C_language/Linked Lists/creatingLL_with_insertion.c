#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int value;
    struct Node* next;
}Node;

Node* insert(int index, Node** head, Node** last)
{
    Node* newNode = (Node* )malloc(sizeof(Node));

    static int count = 0;
    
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
        count++;
    }
    else
    {
        if(index >= count)
        {
            (*last)->next = newNode;
            (*last) = newNode;
        }
        else
        {
            //not fully completed
        }
        count++;
    }

    return *head;
}

void display(Node* node)
{
    if(node != NULL)
    {
        printf("%d->", node->value);
        display(node->next);
    }
    else
    {
        printf("NULL\n");
    }
}

int main(void)
{

    Node* head = NULL;
    Node* last = NULL;

    int n;
    printf("Enter n: ");
    scanf("%d", &n);

    for(int i = 0; i < n; i++)
    {
        head = insert(2, &head, &last);
    }
    display(head);
    return 0;
}