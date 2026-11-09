#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node* next;
}Node;

Node* createNode(void)
{
    Node* node = (Node*)malloc(sizeof(Node));
    printf("Enter number: ");
    scanf("%d", &node->data);
    node->next = NULL;

    return node;
    
}

int main(void)
{
    Node* head = NULL;
    Node* last = NULL;
    
    int size = 5;
    for(int i = 0; i < size; i++)
    {
        Node* newnode = createNode();
        if(head == NULL)
        {
            head = newnode;
            last = newnode;
        }
        else
        {
            last->next = newnode;
            last = newnode;
        }
    }

    for(int i = 0; i < size; i++)
    {
        printf("%d->", head->data);
        head = head->next;
    }


}