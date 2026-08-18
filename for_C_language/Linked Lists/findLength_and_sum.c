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
        Node* newNode = (Node *)malloc(sizeof(Node));

        if(newNode == NULL)
        {
            printf("Failed\n");
            return NULL;
        }
        newNode->next = NULL;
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

int len(Node* node)
{
    if(!node)
    {
        return 0;
    }
    else{
        return len(node->next) + 1;
    }
}

int sum(Node* node)
{
    if(node)
    {
        return node->value + sum(node->next);
    }
    else
    {
        return 0;
    }
}

int main(void)
{
    int n;
    scanf("%d", &n);
    Node* head = create(n);


    printf("length is %d\n", len(head));
    printf("Sum is %d\n", sum(head));
    
    return 0;
}