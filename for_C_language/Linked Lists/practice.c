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
        Node* newNode = (Node*) malloc(sizeof(Node));

        if(newNode == NULL)
        {
            printf("Failed\n");
            return NULL;
        }
        

        printf("Enter the number at %d: ", i+1);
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
        printf("%d --> ", nodes->value);
        nodes = nodes->next;
    }
    printf("NULL\n");
}

int main(void)
{
    int n;
    printf("How many numbers you want: ");
    scanf("%d", &n);

    Node* head = create(n);

    display(head);

    return 0;
}