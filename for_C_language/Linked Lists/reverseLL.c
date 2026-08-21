//it uses additional array, and only values of nodes will change, not nodes themselves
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
        Node* newNode = (Node*)malloc(sizeof(Node));

        if(newNode == NULL)
        {
            printf("Failed\n");
            return NULL;
        }

        newNode->next = NULL;
        printf("Value: ");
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
        }

    }
    return head;
}

void display(Node* node, int n)
{
    while(node != NULL)
    {
        printf("%d->", node->value);
        node = node->next;
    }
    printf("NULL\n");
    printf("------------------------\n");
    for(int i = 1; i < n+1; i++)
    {
        printf("%d   ", i);
    }
    printf("\n");
}

void reverse(Node* head)
{
    int len = 0;
    Node* p = head;

    while(head != NULL)
    {
       len++;
       head = head->next;
    }

    int* auxialary = (int*)calloc(len, sizeof(int));
    head = p;

    int i = 0;
    while(head != NULL)
    {
        auxialary[i++] = head->value;
        head = head->next;
    }
    for(int k = i-1; k >= 0; k--)
    {
        p->value = auxialary[k];
        p = p->next;
    }
}


int main(void)
{
    int n;
    printf("Enter n: ");
    scanf("%d", &n);

    Node* head = create(n);
    display(head, n);

    reverse(head);
    display(head, n);
    return 0;
}