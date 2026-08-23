#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef struct Node
{
    int value;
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

    newNode->next = NULL;
    printf("Enter value: ");
    scanf("%d", &newNode->value);

    return newNode;
}

int isLoop(Node* head)
{
    Node* p = head;;
    Node* pPlus1 = head->next;

    while(true)
    {
        p = p->next;
        pPlus1 = pPlus1->next;

        if(pPlus1 != NULL)
        {
            pPlus1 =pPlus1->next;
        }

        if(p == pPlus1)
        {
            return 1;
        }
    }
    return 0;
}

void displayForLOOP(Node* node, Node* last)
{
    int i = 0;
    while(i != 2)
    {
        if(node == last)
        {
            i++;
        }
        printf("%d->",node->value);
        node = node->next;
    }
    printf("Inf Loop...\n");
}

void displayLinear(Node* head)
{
    if(head ==  NULL)
    {
        printf("NULL\n");
    }
    else
    {
        printf("%d->", head->value);
        displayLinear(head->next);
    }
}

int main(void)
{
    int n;
    printf("Enter n: ");
    scanf("%d", &n);

    Node* head = NULL;
    Node* last = NULL;

     Node* save = NULL; // for LOOP LL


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

        if(i == 3) //n == 3 is just temp, I took it for showing that algo, and n == 3 is true for only n >= 4;
        {
            save = last;
        }
    }

    last->next = save;

    if(isLoop(head))
    {
    printf("It is LOOP Linked List\n");
    displayForLOOP(head, last);
    }
    else
    {
        printf("Linear LL\n");
        displayLinear(head);
    }

    return 0;
}