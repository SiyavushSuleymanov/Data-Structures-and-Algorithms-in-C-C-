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

int max(Node* node)
{
    int max = node->value;
    while(node)
    {
        if(max < node->value)
        {
            max = node->value;
        }
        node = node->next;
    }
    return max;
}

int main(void)
{
    int n;
    scanf("%d", &n);
    Node* head = create(n);

    printf("Max is %d\n", max(head));
    
    
    return 0;
}