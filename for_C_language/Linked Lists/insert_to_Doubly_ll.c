#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int value;
    struct Node* before;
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

    newNode->before = NULL;
    newNode->next = NULL;

    printf("Enter value: ");
    scanf("%d", &newNode->value);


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
        if(node->before == NULL)
        {
            printf("NULL");
        }
        printf("<-%d->", node->value);
        display(node->next);
    }
}


void insert(Node* node, Node** head, Node** last, int pos, int size)
{
    Node* inserted = create();

    if(inserted == NULL)
    {
        return;    
    }

    if(pos == 1)
    {
        inserted->next = node;
        inserted->before = node->before;
        node->before = inserted; 
        *head = inserted;
        return;
    }

    for(int i = 1; i < pos-1; i++)
    {
        node = node->next;
    }
    inserted->next = node->next;
    inserted->before = node;
    if(inserted->next != NULL)
    {
        inserted->next->before = inserted;
    }
    node->next = inserted;
    if(pos == size)
    {
        *last = inserted;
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
        Node* newNode = create();

        if(newNode == NULL)
        {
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
            newNode->before = last;
            last = newNode;
        }
    }

    display(head);

    int index;
    printf("Enter which position you want to add: ");
    scanf("%d", &index);

    insert(head, &head, &last, index, n);
    display(head);
    return 0;
}
