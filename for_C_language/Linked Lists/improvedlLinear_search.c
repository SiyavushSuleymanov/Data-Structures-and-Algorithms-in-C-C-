#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int value;
    struct Node* next;
}Node;


Node* create(int n)
{
    Node* head = NULL;
    Node* last = NULL;

    for(int i = 0; i < n; i++)
    {
        Node* newNode =(Node*)malloc(sizeof(Node));

        if(newNode == NULL)
        {
            printf("failed\n");
            return NULL;
        }

        newNode ->next = NULL;
        printf("Enter the value: ");
        scanf("%d",&newNode->value);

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
    return head;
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

void improvedLinear(Node* node, Node* before, Node** head, int key)
{

    if(node != NULL)
    {
        if(node->value == key)
        {
            before->next = node->next;
            node->next = *head;
            *head = node;
        }
        else
        {
            improvedLinear(node->next, node, head, key);
        }
    }
    else
    {
        printf("Not found\n");
    }

}

int main(void)
{

    int n;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    Node* head = create(n);

    display(head);

    improvedLinear(head, NULL, &head, 30);

    display(head);

    return 0;
}