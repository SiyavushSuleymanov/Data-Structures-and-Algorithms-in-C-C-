#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int value;
    struct Node* next;
}Node;


Node* create(void)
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

    return newNode;
}


void displayCircular(Node* node, Node* head, int i)
{
    if(node != head || i != 2){

        if(node ==  head)
        {
            i++;
        }
        printf("%d->", node->value);
        displayCircular(node->next, head, i);
    }
    else
    {
        printf("%d->infinite..\n", head->value);
    }
}

void insert(Node* node, int i)
{
    for(int k = 1; k < i; k++)
    {
        node = node->next;
    }

    Node* added = create();
    added->next = node->next;
    node->next = added;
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
        Node* newNode = create();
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
    last->next = head;

    displayCircular(head, head, 1);

    printf("To which position you want to add: ");
    for(int i = 1; i < n+1; i++)
    {
        printf("%d ", i);
    }
    printf("\n");
    int position;
    scanf("%d",&position);

    insert(head, position);
    displayCircular(head, head, 1);
}