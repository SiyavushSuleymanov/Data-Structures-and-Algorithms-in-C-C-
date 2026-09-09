#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int value;
    struct Node* next;
}Node;

Node* createNode(int n)
{
    Node* head = (Node*)malloc(sizeof(Node));
    Node* last = (Node *)malloc(sizeof(Node));

    head = NULL;
    last = NULL;

    for(int i = 0; i < n; i++)
    {
        Node* newNode = (Node*)malloc(sizeof(Node));
        
        if(newNode == NULL)
        {
            printf("Failed\n");
            return NULL;
        }
        printf("Enter the number: ");
        scanf("%d", &newNode->value);

        newNode->next = NULL;
        
        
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

void display(Node* head)
{
    Node* nodes = head;
    while(nodes)
    {
        printf("%d->", nodes->value);
        nodes = nodes->next;
    }
}

int main(void)
{
    int n;
    printf("How many numbers you want to store it: ");
    scanf("%d", &n);

    Node* head = createNode(n);
    display(head);
    return 0;
}