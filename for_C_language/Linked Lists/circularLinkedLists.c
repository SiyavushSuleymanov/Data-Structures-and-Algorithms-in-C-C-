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
        Node* newNode = (Node* )malloc(sizeof(Node));

        if(newNode == NULL)
        {
            printf("Failed\n");
            return NULL;
        }

        newNode->next = NULL;
        printf("Enter value: ");
        scanf("%d", &newNode->value);

        if(head == NULL)
        {
            head = newNode;
            last = newNode;
        }
        else
        {
            last->next = newNode;
            last = newNode;
            if(i == n - 1)
            {
                last->next = head;
            }
        }
    }

    return head;
}


void displaycircular(Node* node)
{
    Node* head = node;

    do
    {
        printf("%d->", node->value);
        node = node->next;
    }while(node != head);

    printf("%d->Infinite iteration...\n", head->value);
}




//writing display function with recursive for circular ll
void circularDisplay(Node* head, Node* node, int i)
{
    if(node!= head || i != 1)
    {

        if(node ==  head)
        {
            i++;
        }
        printf("%d->", node->value);
        circularDisplay(head, node->next, i);
    }
    else
    {
        printf("%d->Infinite iteration...\n", head->value);
    }
}

int main(void)
{
    int n;
    printf("Enter n: ");
    scanf("%d", &n);

    Node* head = create(n);

    displaycircular(head);

    circularDisplay(head, head, 0);


    return 0;
}