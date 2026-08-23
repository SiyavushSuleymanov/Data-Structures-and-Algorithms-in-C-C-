#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int value;
    struct Node* next;

}Node;

Node* create(void)
{
    Node* newNode = (Node*) malloc(sizeof(Node));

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
    if(node != head || i != 2)
    {
        if(node == head)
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

void deletee(Node* node, Node** head, Node* last, Node** lastCh, int position, int n)
{
    if(n == 1)
    {
        free(*head);
        *head = NULL;
        *lastCh = NULL;
        return;
    }

    if(position != 1)
    {
        for(int i = 1; i < position - 1; i++)
        {
            node = node->next;
        }

        Node* temp = node->next;
        node->next = (node->next)->next;

        if(position == n)
        {
            *lastCh = node;
        }

        free(temp);
    }
    else
    {
        last->next = node->next;
        free(node);
        *head = last->next;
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

    printf("To which position you want to delete: ");

    for(int i = 1; i < n + 1; i++)
    {
        printf("%d ", i);
    }

    printf("\n");

    int position;
    scanf("%d", &position);

    deletee(head, &head, last, &last, position, n);

    n--;

    if(n == 0)
    {
        printf("NULL\n");
        return 0;
    }

    displayCircular(head, head, 1);

    return 0;
}